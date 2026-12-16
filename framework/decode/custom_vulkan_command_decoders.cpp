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

#include "decode/custom_vulkan_command_decoders.h"

#include "decode/value_decoder.h"
#include "util/logging.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

// Each body is a template over the wrapper, so the core and the KHR wrapper, which derive from different args
// structures, share it.

template <typename Wrapper>
static size_t DecodeUpdateDescriptorSetWithTemplate(const uint8_t* buffer, size_t buffer_size, Wrapper* wrapper)
{
    GFXRECON_ASSERT((wrapper != nullptr) && (wrapper->decoded_value != nullptr));

    size_t bytes_read = 0;

    bytes_read +=
        ValueDecoder::DecodeHandleIdValue((buffer + bytes_read), (buffer_size - bytes_read), &wrapper->device);
    bytes_read +=
        ValueDecoder::DecodeHandleIdValue((buffer + bytes_read), (buffer_size - bytes_read), &wrapper->descriptorSet);
    bytes_read += ValueDecoder::DecodeHandleIdValue(
        (buffer + bytes_read), (buffer_size - bytes_read), &wrapper->descriptorUpdateTemplate);
    bytes_read += wrapper->pData.Decode((buffer + bytes_read), (buffer_size - bytes_read));

    return bytes_read;
}

template <typename Wrapper>
static size_t DecodeCmdPushDescriptorSetWithTemplate(const uint8_t* buffer, size_t buffer_size, Wrapper* wrapper)
{
    GFXRECON_ASSERT((wrapper != nullptr) && (wrapper->decoded_value != nullptr));

    size_t bytes_read = 0;

    bytes_read +=
        ValueDecoder::DecodeHandleIdValue((buffer + bytes_read), (buffer_size - bytes_read), &wrapper->commandBuffer);
    bytes_read += ValueDecoder::DecodeHandleIdValue(
        (buffer + bytes_read), (buffer_size - bytes_read), &wrapper->descriptorUpdateTemplate);
    bytes_read +=
        ValueDecoder::DecodeHandleIdValue((buffer + bytes_read), (buffer_size - bytes_read), &wrapper->layout);
    bytes_read += ValueDecoder::DecodeUInt32Value((buffer + bytes_read), (buffer_size - bytes_read), &wrapper->set);
    bytes_read += wrapper->pData.Decode((buffer + bytes_read), (buffer_size - bytes_read));

    wrapper->decoded_value->set = wrapper->set;

    return bytes_read;
}

template <typename Wrapper>
static size_t DecodeCmdPushDescriptorSetWithTemplate2(const uint8_t* buffer, size_t buffer_size, Wrapper* wrapper)
{
    GFXRECON_ASSERT((wrapper != nullptr) && (wrapper->decoded_value != nullptr));

    size_t bytes_read = 0;
    auto&  info       = wrapper->pPushDescriptorSetWithTemplateInfo;

    bytes_read +=
        ValueDecoder::DecodeHandleIdValue((buffer + bytes_read), (buffer_size - bytes_read), &wrapper->commandBuffer);
    bytes_read += info.Decode((buffer + bytes_read), (buffer_size - bytes_read));
    bytes_read += info.GetMetaStructPointer()->pData.Decode((buffer + bytes_read), (buffer_size - bytes_read));

    wrapper->decoded_value->pPushDescriptorSetWithTemplateInfo = info.GetPointer();

    return bytes_read;
}

size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkUpdateDescriptorSetWithTemplate* wrapper)
{
    return DecodeUpdateDescriptorSetWithTemplate(buffer, buffer_size, wrapper);
}

size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkUpdateDescriptorSetWithTemplateKHR* wrapper)
{
    return DecodeUpdateDescriptorSetWithTemplate(buffer, buffer_size, wrapper);
}

size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplate* wrapper)
{
    return DecodeCmdPushDescriptorSetWithTemplate(buffer, buffer_size, wrapper);
}

size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplateKHR* wrapper)
{
    return DecodeCmdPushDescriptorSetWithTemplate(buffer, buffer_size, wrapper);
}

size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplate2* wrapper)
{
    return DecodeCmdPushDescriptorSetWithTemplate2(buffer, buffer_size, wrapper);
}

size_t Decode(const uint8_t* buffer, size_t buffer_size, Decoded_vkCmdPushDescriptorSetWithTemplate2KHR* wrapper)
{
    return DecodeCmdPushDescriptorSetWithTemplate2(buffer, buffer_size, wrapper);
}

template <>
size_t StructPointerDecoder<Decoded_VkBaseOutStructure>::Decode(const uint8_t* buffer, size_t buffer_size)
{
    return DecodeBaseHeader(buffer, buffer_size);
}

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)
