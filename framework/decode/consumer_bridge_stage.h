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

// ConsumerBridgeStage: the header to include for the stage that holds the legacy Consumers. It includes
// generated/generated_vulkan_consumer_bridge_stage.h, which declares the class over ConsumerBridgeControls
// (decode/consumer_bridge_controls.h, the Consumer list and the controls), and defines EmitToConsumers.
// NOTE: EmitToConsumers calls CopyDecodedValueToArgs, which decode/vulkan_decode_command_impl.h declares. Only
// generated/generated_vulkan_consumer_bridge_stage.cpp, which includes that header, instantiates it.

#ifndef GFXRECON_DECODE_CONSUMER_BRIDGE_STAGE_H
#define GFXRECON_DECODE_CONSUMER_BRIDGE_STAGE_H

#include "decode/vulkan_stage.h"
#include "generated/generated_vulkan_consumer_bridge_stage.h"
#include "util/defines.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

template <typename Wrapper>
void ConsumerBridgeStage::EmitToConsumers(Wrapper& wrapper)
{
    auto& args = CopyDecodedValueToArgs(wrapper);

    for (auto* consumer : consumers_)
    {
        consumer->Process(wrapper.call_info, args);
    }
}

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_CONSUMER_BRIDGE_STAGE_H
