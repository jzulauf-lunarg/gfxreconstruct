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

// ArgsTypeOf maps a command API element to its args:: structure, the structure a Consumer's Process takes. That
// structure is decode's choice, not the registry's, so it is a binding, not an API element member. The other
// direction needs no binding: an args:: structure holds its command API element as api_element.
//
// This header declares the template and nothing more. An API's specializations are in
// generated/generated_<api>_decoded_type.h, beside DecodedTypeOf's; with this header alone, ApiElementWithArgsType
// is false for every command API element.
// NOTE: a translation unit that evaluates ApiElementWithArgsType before including that header gets false,
// silently, and the compiler is not required to diagnose the late specialization.

#ifndef GFXRECON_BINDING_ARGS_TYPE_OF_H
#define GFXRECON_BINDING_ARGS_TYPE_OF_H

#include "util/defines.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(binding)

// Keyed on a command API element. Undefined: a command API element without a specialization is an incomplete type,
// and ApiElementWithArgsType is false for it.
template <typename ApiElement>
struct ArgsTypeOf;

template <typename ApiElement>
concept ApiElementWithArgsType = requires
{
    typename ArgsTypeOf<ApiElement>::type;
};

template <ApiElementWithArgsType ApiElement>
using ArgsTypeOf_t = typename ArgsTypeOf<ApiElement>::type;

GFXRECON_END_NAMESPACE(binding)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_BINDING_ARGS_TYPE_OF_H
