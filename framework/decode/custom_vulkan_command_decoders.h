/*
** Copyright (c) 2026 LunarG, Inc.
**
** Permission is hereby granted, free of charge, to any person obtaining a
** copy of this software and associated documentation files (the "Software"),
** to deal in the Software without restriction, including without limitation
** the rights to use, copy, modify, merge, publish, distribute, sublicense,
** and/or sell copies of the Software, and to permit persons to whom the
** Software is furnished to do so, subject to the following conditions:
**
** The above copyright notice and this permission notice shall be included in
** all copies or substantial portions of the Software.
**
** THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
** IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
** FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
** AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
** LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING
** FROM, OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER
** DEALINGS IN THE SOFTWARE.
*/

// The Decoded_ wrappers of the commands the field walk does not read, and the Decode overload of each. The commands
// are those framework/generated/khronos_generators/vulkan_generators/blacklists.json lists as
// "functions-all-except-api-element": each takes descriptor update template data, which
// DescriptorUpdateTemplateDecoder reads. generated/generated_vulkan_command_decoders.h holds the wrapper of every
// other command.
//
// A wrapper here is declared as a generated one is: DecodedCommandBase over the command's args structure, which
// decode/vulkan_decoder_args.h declares by hand. The wrapper of a KHR command derives from the KHR args structure,
// so a Consumer's Process overload for the KHR command takes it.

#ifndef GFXRECON_DECODE_CUSTOM_VULKAN_COMMAND_DECODERS_H
#define GFXRECON_DECODE_CUSTOM_VULKAN_COMMAND_DECODERS_H

#include "decode/custom_vulkan_struct_decoders.h"
#include "decode/decoded_command_base.h"
#include "decode/struct_pointer_decoder.h"
#include "decode/vulkan_decoder_args.h"
#include "generated/generated_vulkan_struct_decoders.h"
#include "util/defines.h"

#include <cstddef>
#include <cstdint>

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

struct Decoded_vkUpdateDescriptorSetWithTemplate : DecodedCommandBase<args::UpdateDescriptorSetWithTemplate>
{};

struct Decoded_vkUpdateDescriptorSetWithTemplateKHR : DecodedCommandBase<args::UpdateDescriptorSetWithTemplateKHR>
{};

struct Decoded_vkCmdPushDescriptorSetWithTemplate : DecodedCommandBase<args::CmdPushDescriptorSetWithTemplate>
{};

struct Decoded_vkCmdPushDescriptorSetWithTemplateKHR : DecodedCommandBase<args::CmdPushDescriptorSetWithTemplateKHR>
{};

struct Decoded_vkCmdPushDescriptorSetWithTemplate2 : DecodedCommandBase<args::CmdPushDescriptorSetWithTemplate2>
{};

struct Decoded_vkCmdPushDescriptorSetWithTemplate2KHR : DecodedCommandBase<args::CmdPushDescriptorSetWithTemplate2KHR>
{};

// Decodes the parameters of one command into its wrapper and returns the bytes read. VulkanDecoderBase::DecodeCommand
// calls the overload for the wrapper, and calls the field walk for a wrapper with none. These commands have no
// Schema, so CopyDecodedValueToArgs does not run for them: each overload writes a simple parameter into the args::
// base and into decoded_value itself.
// NOTE: wrapper->decoded_value MUST point at the wrapper's struct_type.

// Reads the three handles, then pData with DescriptorUpdateTemplateDecoder.
size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkUpdateDescriptorSetWithTemplate* wrapper);
size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkUpdateDescriptorSetWithTemplateKHR* wrapper);

// Reads the three handles and set, then pData with DescriptorUpdateTemplateDecoder.
size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplate* wrapper);
size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplateKHR* wrapper);

// Reads the two parameters, then the template data, into the pData of the Decoded_VkPushDescriptorSetWithTemplateInfo
// that pPushDescriptorSetWithTemplateInfo decodes: the capture holds that data after the parameters.
size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplate2* wrapper);
size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplate2KHR* wrapper);

// Decodes a VkBaseOutStructure* parameter (vkGetPhysicalDeviceQueueFamilyDataGraphEngineOperationPropertiesARM
// pProperties): the structure it points at is selected by its sType, which DecodeBaseHeader reads and
// Decoded_VkBaseOutStructure::AllocateAppropriate allocates for. The field walk calls Decode on the stored
// StructPointerDecoder, so the selection is this specialization and the walk needs no branch for it.
// NOTE: MUST be declared before the walk is instantiated for such a parameter; it is, through this header.
template <>
size_t StructPointerDecoder<Decoded_VkBaseOutStructure>::Decode(const uint8_t* buffer, size_t buffer_size);

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_CUSTOM_VULKAN_COMMAND_DECODERS_H
