#!/usr/bin/python3 -i
#
# Copyright (c) 2018-2020 Valve Corporation
# Copyright (c) 2018-2020 LunarG, Inc.
#
# Permission is hereby granted, free of charge, to any person obtaining a copy
# of this software and associated documentation files (the "Software"), to
# deal in the Software without restriction, including without limitation the
# rights to use, copy, modify, merge, publish, distribute, sublicense, and/or
# sell copies of the Software, and to permit persons to whom the Software is
# furnished to do so, subject to the following conditions:
#
# The above copyright notice and this permission notice shall be included in
# all copies or substantial portions of the Software.
#
# THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
# IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
# FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
# AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
# LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
# FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS
# IN THE SOFTWARE.

import sys
from khronos_base_generator import write
from vulkan_base_generator import VulkanBaseGenerator, VulkanBaseGeneratorOptions

class VulkanDecoderBodyGeneratorOptions(VulkanBaseGeneratorOptions):
    """Options for generating a C++ class for Vulkan API parameter decoding."""

    def __init__(
        self,
        blacklists=None,  # Path to JSON file listing apicalls and structs to ignore.
        platform_types=None,  # Path to JSON file listing platform (WIN32, X11, etc.) defined types.
        filename=None,
        directory='.',
        prefix_text='',
        protect_file=False,
        protect_feature=True,
        extra_headers=[]
    ):
        VulkanBaseGeneratorOptions.__init__(
            self,
            blacklists,
            platform_types,
            filename,
            directory,
            prefix_text,
            protect_file,
            protect_feature,
            extra_headers=extra_headers
        )

        self.begin_end_file_data.specific_headers.extend((
            'decode/vulkan_decode_command_impl.h',
            'generated/generated_vulkan_call_id.h',
            'generated/generated_vulkan_decoder.h',
            'util/defines.h',
        ))
        self.begin_end_file_data.system_headers.append('cstddef')
        self.begin_end_file_data.namespaces.extend(('gfxrecon', 'decode'))


class VulkanDecoderBodyGenerator(VulkanBaseGenerator):
    """VulkanDecoderBodyGenerator - subclass of VulkanBaseGenerator.
    Generates VulkanDecoder::DecodeFunctionCall, which visits the command API element of the call id and decodes the
    command with VulkanDecoderBase::DecodeCommand. No function is generated for a command.
    """

    def __init__(
        self, err_file=sys.stderr, warn_file=sys.stderr, diag_file=sys.stdout
    ):
        VulkanBaseGenerator.__init__(
            self,
            err_file=err_file,
            warn_file=warn_file,
            diag_file=diag_file
        )

    def endFile(self):
        """Method override."""
        self.newline()
        write(
            '// Decodes one function call. binding::vulkan::VisitCommand finds the command API element of call_id, and\n'
            '// DecodeCommand decodes the command and delivers it to the Consumers. A call id with no command API element\n'
            '// reaches VulkanDecoderBase::DecodeFunctionCall.\n'
            'void VulkanDecoder::DecodeFunctionCall(format::ApiCallId             call_id,\n'
            '                                       const ApiCallInfo&            call_info,\n'
            '                                       const uint8_t*                parameter_buffer,\n'
            '                                       size_t                        buffer_size)\n'
            '{\n'
            '    binding::vulkan::VisitCommand(\n'
            '        call_id,\n'
            '        [this](auto command, format::ApiCallId, const ApiCallInfo& info, const uint8_t* buffer, size_t size) {\n'
            '            DecodeCommand(command, info, buffer, size);\n'
            '        },\n'
            '        [this](format::ApiCallId id, const ApiCallInfo& info, const uint8_t* buffer, size_t size) {\n'
            '            VulkanDecoderBase::DecodeFunctionCall(id, info, buffer, size);\n'
            '        },\n'
            '        call_info,\n'
            '        parameter_buffer,\n'
            '        buffer_size);\n'
            '}',
            file=self.outFile
        )
        self.newline()

        # Finish processing in superclass
        VulkanBaseGenerator.endFile(self)
