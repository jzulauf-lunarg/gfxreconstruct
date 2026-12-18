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

// VulkanStage: the header to include for a stage of the decode graph. It includes
// generated/generated_vulkan_stage.h, which declares the class with one virtual Receive per command, and defines
// Emit, the pass-through every default Receive calls.
//
// Typical pattern, for a stage that acts on one command and passes every command on:
//
//     class CountDraws : public VulkanStage
//     {
//       public:
//         CountDraws() : VulkanStage(StageKind::kConst) {}
//         void Receive(Decoded_vkCmdDraw& wrapper) override
//         {
//             ++draws_;
//             Emit(wrapper);
//         }
//     };

#ifndef GFXRECON_DECODE_VULKAN_STAGE_H
#define GFXRECON_DECODE_VULKAN_STAGE_H

#include "decode/vulkan_stage_kind.h"
#include "generated/generated_vulkan_stage.h"
#include "util/defines.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

template <typename Wrapper>
void VulkanStage::Emit(Wrapper& wrapper)
{
    for (auto* receiver : const_next_)
    {
        receiver->Receive(wrapper);
    }

    if (next_ != nullptr)
    {
        next_->Receive(wrapper);
    }
}

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_VULKAN_STAGE_H
