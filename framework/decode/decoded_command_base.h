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

// DecodedCommandBase: the base of a command's Decoded_ wrapper. Command is the command API element. The base holds
// decoded_value, which points at the command's Arguments, and call_info. The wrapper adds the members the decode
// walk writes to the wrapper: decoded_result for a command that returns a value, and one member for each parameter
// that is not a schema::SimpleValueField, under its Field's name, with the type the command's args:: structure
// declares for it, or a pointer to it for a StructPointerDecoder, which every wrapper holds as a pointer the walk
// allocates. A SimpleValueField is held in Arguments alone; the wrapper has no member for it.
//
// The wrapper is not an args:: structure and does not derive from one. DecodedCommandToArgs, in
// decode/vulkan_decode_action.h, builds the args:: structure of a wrapper.
//
// Typical pattern:
//
//     struct Decoded_vkCmdDraw : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDraw>
//     {
//         format::HandleId commandBuffer;
//     };

#ifndef GFXRECON_DECODE_DECODED_COMMAND_BASE_H
#define GFXRECON_DECODE_DECODED_COMMAND_BASE_H

#include "decode/api_decoder.h"
#include "util/defines.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

template <typename Command>
struct DecodedCommandBase
{
    using api_element = Command;
    using struct_type = typename Command::Arguments;

    struct_type* decoded_value{ nullptr };
    ApiCallInfo  call_info{};
};

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_DECODED_COMMAND_BASE_H
