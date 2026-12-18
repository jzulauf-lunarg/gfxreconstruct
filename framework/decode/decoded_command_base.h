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

// DecodedCommandBase: the base of a command's Decoded_ wrapper. Args is the command's decode::args structure, and
// the wrapper derives from it, so each parameter the args structure declares is a member of the wrapper under its
// Field's name. args_type is that base, and CopyDecodedValueToArgs returns the wrapper as it, which is what Emit hands
// a Consumer's Process(const ApiCallInfo&, args::X&), with no copy. The base adds decoded_value, which points at the
// command API element's Arguments, and call_info.
//
// A simple parameter, a scalar, enum or bitmask, is held twice: in Arguments, which the decode walk writes, and in
// the args member, which CopyDecodedValueToArgs writes from Arguments. Until that copy the args member is stale.
// NOTE: code that writes a simple parameter in one store MUST write it in the other.
//
// Typical pattern:
//
//     struct Decoded_vkCmdDraw : DecodedCommandBase<args::CmdDraw> {};

#ifndef GFXRECON_DECODE_DECODED_COMMAND_BASE_H
#define GFXRECON_DECODE_DECODED_COMMAND_BASE_H

#include "decode/api_decoder.h"
#include "util/defines.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

template <typename Args>
struct DecodedCommandBase : Args
{
    using args_type   = Args;
    using api_element = typename Args::api_element;
    using struct_type = typename api_element::Arguments;

    struct_type* decoded_value{ nullptr };
    ApiCallInfo  call_info{};
};

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_DECODED_COMMAND_BASE_H
