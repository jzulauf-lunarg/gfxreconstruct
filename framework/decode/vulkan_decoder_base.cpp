/*
** Copyright (c) 2018-2020 Valve Corporation
** Copyright (c) 2018-2020 LunarG, Inc.
** Copyright (c) 2026 Arm Limited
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

#include "decode/vulkan_decoder_base.h"

#include "decode/decode_allocator.h"
#include "decode/pointer_decoder.h"
#include "decode/value_decoder.h"
#include "decode/vulkan_resource_aliasing_groups.h"
#include "decode/vulkan_stage.h"
#include "util/logging.h"
#include "util/platform.h"

#include <algorithm>

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

void VulkanDecoderBase::WaitIdle()
{
    ForEachReceiver([&](auto& receiver) { receiver.WaitDevicesIdle(); });
}

void VulkanDecoderBase::StartLooping()
{
    ForEachReceiver([&](auto& receiver) { receiver.StartLooping(); });
}

void VulkanDecoderBase::DispatchStateBeginMarker(uint64_t frame_number)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessStateBeginMarker(frame_number); });
}

void VulkanDecoderBase::DispatchStateEndMarker(uint64_t frame_number)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessStateEndMarker(frame_number); });
}

void VulkanDecoderBase::DispatchFrameEndMarker(uint64_t frame_number)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessFrameEndMarker(frame_number); });
}

void VulkanDecoderBase::DispatchDisplayMessageCommand(format::ThreadId thread_id, const std::string& message)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessDisplayMessageCommand(message); });
}

void VulkanDecoderBase::DispatchFillMemoryCommand(
    format::ThreadId thread_id, uint64_t memory_id, uint64_t offset, uint64_t size, const uint8_t* data)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessFillMemoryCommand(memory_id, offset, size, data); });
}

void VulkanDecoderBase::DispatchExeFileInfo(format::ThreadId thread_id, const format::ExeFileInfoBlock& info)
{
    ForEachReceiver([&](auto& receiver) { receiver.Process_ExeFileInfo(info.info_record); });
}

void VulkanDecoderBase::DispatchCaptureStartQueueSubmitIndexCommand(format::ThreadId thread_id,
                                                                    uint64_t         queue_submit_index)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessCaptureStartQueueSubmitIndexCommand(queue_submit_index); });
}

void VulkanDecoderBase::DispatchFillMemoryResourceValueCommand(
    const format::FillMemoryResourceValueCommandHeader& command_header, const uint8_t* data)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessFillMemoryResourceValueCommand(command_header, data); });
}

void VulkanDecoderBase::DispatchResizeWindowCommand(format::ThreadId thread_id,
                                                    format::HandleId surface_id,
                                                    uint32_t         width,
                                                    uint32_t         height)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessResizeWindowCommand(surface_id, width, height); });
}

void VulkanDecoderBase::DispatchResizeWindowCommand2(
    format::ThreadId thread_id, format::HandleId surface_id, uint32_t width, uint32_t height, uint32_t pre_transform)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver(
        [&](auto& receiver) { receiver.ProcessResizeWindowCommand2(surface_id, width, height, pre_transform); });
}

void VulkanDecoderBase::DispatchCreateHardwareBufferCommand(
    format::ThreadId                                    thread_id,
    format::HandleId                                    device_id,
    format::HandleId                                    memory_id,
    uint64_t                                            buffer_id,
    uint32_t                                            format,
    uint32_t                                            width,
    uint32_t                                            height,
    uint32_t                                            stride,
    uint64_t                                            usage,
    uint32_t                                            layers,
    const std::vector<format::HardwareBufferPlaneInfo>& plane_info)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessCreateHardwareBufferCommand(
            device_id, memory_id, buffer_id, format, width, height, stride, usage, layers, plane_info);
    });
}

void VulkanDecoderBase::DispatchDestroyHardwareBufferCommand(format::ThreadId thread_id, uint64_t buffer_id)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessDestroyHardwareBufferCommand(buffer_id); });
}

void VulkanDecoderBase::DispatchCreateHeapAllocationCommand(format::ThreadId thread_id,
                                                            uint64_t         allocation_id,
                                                            uint64_t         allocation_size)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver(
        [&](auto& receiver) { receiver.ProcessCreateHeapAllocationCommand(allocation_id, allocation_size); });
}

void VulkanDecoderBase::DispatchSetDevicePropertiesCommand(format::ThreadId   thread_id,
                                                           format::HandleId   physical_device_id,
                                                           uint32_t           api_version,
                                                           uint32_t           driver_version,
                                                           uint32_t           vendor_id,
                                                           uint32_t           device_id,
                                                           uint32_t           device_type,
                                                           const uint8_t      pipeline_cache_uuid[format::kUuidSize],
                                                           const std::string& device_name)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessSetDevicePropertiesCommand(physical_device_id,
                                                   api_version,
                                                   driver_version,
                                                   vendor_id,
                                                   device_id,
                                                   device_type,
                                                   pipeline_cache_uuid,
                                                   device_name);
    });
}

void VulkanDecoderBase::DispatchSetDeviceMemoryPropertiesCommand(
    format::ThreadId                             thread_id,
    format::HandleId                             physical_device_id,
    const std::vector<format::DeviceMemoryType>& memory_types,
    const std::vector<format::DeviceMemoryHeap>& memory_heaps)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessSetDeviceMemoryPropertiesCommand(physical_device_id, memory_types, memory_heaps);
    });
}

void VulkanDecoderBase::DispatchSetOpaqueAddressCommand(format::ThreadId thread_id,
                                                        format::HandleId device_id,
                                                        format::HandleId object_id,
                                                        uint64_t         address)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessSetOpaqueAddressCommand(device_id, object_id, address); });
}

void VulkanDecoderBase::DispatchSetOpaqueDescriptorDataCommand(format::ThreadId thread_id,
                                                               format::HandleId device_id,
                                                               format::HandleId object_id,
                                                               uint32_t         data_size,
                                                               const uint8_t*   data)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver(
        [&](auto& receiver) { receiver.ProcessSetOpaqueDescriptorDataCommand(device_id, object_id, data_size, data); });
}

void VulkanDecoderBase::DispatchSetRayTracingShaderGroupHandlesCommand(format::ThreadId thread_id,
                                                                       format::HandleId device_id,
                                                                       format::HandleId pipeline_id,
                                                                       size_t           data_size,
                                                                       const uint8_t*   data)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessSetRayTracingShaderGroupHandlesCommand(device_id, pipeline_id, data_size, data);
    });
}

void VulkanDecoderBase::DispatchSetSwapchainImageStateCommand(
    format::ThreadId                                    thread_id,
    format::HandleId                                    device_id,
    format::HandleId                                    swapchain_id,
    uint32_t                                            last_presented_image,
    const std::vector<format::SwapchainImageStateInfo>& image_state)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessSetSwapchainImageStateCommand(device_id, swapchain_id, last_presented_image, image_state);
    });
}

void VulkanDecoderBase::DispatchBeginResourceInitCommand(format::ThreadId thread_id,
                                                         format::HandleId device_id,
                                                         uint64_t         max_resource_size,
                                                         uint64_t         max_copy_size)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver(
        [&](auto& receiver) { receiver.ProcessBeginResourceInitCommand(device_id, max_resource_size, max_copy_size); });
}

void VulkanDecoderBase::DispatchEndResourceInitCommand(format::ThreadId thread_id, format::HandleId device_id)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessEndResourceInitCommand(device_id); });
}

void VulkanDecoderBase::DispatchInitBufferCommand(format::ThreadId thread_id,
                                                  format::HandleId device_id,
                                                  format::HandleId buffer_id,
                                                  uint64_t         data_size,
                                                  const uint8_t*   data)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessInitBufferCommand(device_id, buffer_id, data_size, data); });
}

void VulkanDecoderBase::DispatchInitTensorCommand(format::ThreadId thread_id,
                                                  format::HandleId device_id,
                                                  format::HandleId tensor_id,
                                                  uint64_t         data_size,
                                                  const uint8_t*   data)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessInitTensorCommand(device_id, tensor_id, data_size, data); });
}

void VulkanDecoderBase::DispatchInitImageCommand(format::ThreadId             thread_id,
                                                 format::HandleId             device_id,
                                                 format::HandleId             image_id,
                                                 uint64_t                     data_size,
                                                 uint32_t                     aspect,
                                                 uint32_t                     layout,
                                                 const std::vector<uint64_t>& level_sizes,
                                                 const uint8_t*               data)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessInitImageCommand(device_id, image_id, data_size, aspect, layout, level_sizes, data);
    });
}

/// @note Dead code, never called.
/// @note The Vulkan Layer does not encode this and no Vulkan consumers process it. It is one of several DX12-specific
/// metablocks which could have stubbed ({}) versions of their dispatch functions in ApiDecoder.
void VulkanDecoderBase::DispatchInitSubresourceCommand(const format::InitSubresourceCommandHeader& command_header,
                                                       const uint8_t*                              data)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessInitSubresourceCommand(command_header, data); });
}

// Each body is a template over the wrapper, so the core and the KHR wrapper, two types with the same members, share
// it.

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
    bytes_read += ValueDecoder::DecodeUInt32Value(
        (buffer + bytes_read), (buffer_size - bytes_read), &wrapper->decoded_value->set);
    wrapper->set = wrapper->decoded_value->set;
    bytes_read += wrapper->pData.Decode((buffer + bytes_read), (buffer_size - bytes_read));

    return bytes_read;
}

template <typename Wrapper>
static size_t DecodeCmdPushDescriptorSetWithTemplate2(const uint8_t* buffer, size_t buffer_size, Wrapper* wrapper)
{
    GFXRECON_ASSERT((wrapper != nullptr) && (wrapper->decoded_value != nullptr));

    size_t bytes_read = 0;

    auto& info = wrapper->pPushDescriptorSetWithTemplateInfo;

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

void VulkanDecoderBase::Epilog(Decoded_vkCreateRayTracingPipelinesKHR& wrapper)
{
    if (wrapper.deferredOperation)
    {
        DecodeAllocator::TurnOffEndCanClear();
        DeferredOperationFunctionCallData record;
        record.pCreateInfos                                                = std::move(wrapper.pCreateInfos);
        record.pAllocator                                                  = std::move(wrapper.pAllocator);
        record.pPipelines                                                  = std::move(wrapper.pPipelines);
        record_deferred_operation_function_call[wrapper.deferredOperation] = std::move(record);
    }
}

void VulkanDecoderBase::Epilog(Decoded_vkDeferredOperationJoinKHR& wrapper)
{
    DecodeAllocator::TurnOnEndCanClear();
    auto it = record_deferred_operation_function_call.find(wrapper.operation);
    if (it != record_deferred_operation_function_call.end())
    {
        record_deferred_operation_function_call.erase(it);
    }
}

// Receives a call id that has no command API element: the call is not decoded.
void VulkanDecoderBase::DecodeFunctionCall(format::ApiCallId  call_id,
                                           const ApiCallInfo& call_info,
                                           const uint8_t*     parameter_buffer,
                                           size_t             buffer_size)
{
    GFXRECON_UNREFERENCED_PARAMETER(call_id);
    GFXRECON_UNREFERENCED_PARAMETER(call_info);
    GFXRECON_UNREFERENCED_PARAMETER(parameter_buffer);
    GFXRECON_UNREFERENCED_PARAMETER(buffer_size);
}

void VulkanDecoderBase::DispatchSetTlasToBlasDependencyCommand(format::HandleId                     tlas,
                                                               const std::vector<format::HandleId>& blases)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessSetTlasToBlasRelationCommand(tlas, blases); });
}

void VulkanDecoderBase::DispatchSetEnvironmentVariablesCommand(const format::SetEnvironmentVariablesCommand& header,
                                                               const char*                                   env_string)
{
    ForEachReceiver([&](auto& receiver) { receiver.ProcessSetEnvironmentVariablesCommand(header, env_string); });
}

void VulkanDecoderBase::SetCurrentBlockIndex(uint64_t block_index)
{
    ForEachReceiver([&](auto& receiver) { receiver.SetCurrentBlockIndex(block_index); });
}

void VulkanDecoderBase::SetCurrentFrameNumber(uint64_t frame_number)
{
    ForEachReceiver([&](auto& receiver) { receiver.SetCurrentFrameNumber(frame_number); });
}

void VulkanDecoderBase::DispatchVulkanAccelerationStructuresBuildMetaCommand(const uint8_t* parameter_buffer,
                                                                             size_t         buffer_size)
{

    format::HandleId                                                          device_id;
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR> pInfos;
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildRangeInfoKHR*>   ppRangeInfos;

    std::size_t bytes_read = ValueDecoder::DecodeHandleIdValue(parameter_buffer, buffer_size, &device_id);
    bytes_read += pInfos.Decode(parameter_buffer + bytes_read, buffer_size - bytes_read);
    ppRangeInfos.Decode(parameter_buffer + bytes_read, buffer_size - bytes_read);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessVulkanBuildAccelerationStructuresCommand(
            device_id, GFXRECON_NARROWING_CAST(uint32_t, pInfos.GetLength()), &pInfos, &ppRangeInfos);
    });
}

void VulkanDecoderBase::DispatchVulkanAccelerationStructuresCopyMetaCommand(const uint8_t* parameter_buffer,
                                                                            size_t         buffer_size)
{
    format::HandleId                                                 device_id;
    StructPointerDecoder<Decoded_VkCopyAccelerationStructureInfoKHR> pInfos;

    std::size_t bytes_read = ValueDecoder::DecodeHandleIdValue(parameter_buffer, buffer_size, &device_id);
    bytes_read += pInfos.Decode(parameter_buffer + bytes_read, buffer_size - bytes_read);

    ForEachReceiver(
        [&](auto& receiver) { receiver.ProcessVulkanCopyAccelerationStructuresCommand(device_id, &pInfos); });
}

void VulkanDecoderBase::DispatchVulkanAccelerationStructuresWritePropertiesMetaCommand(const uint8_t* parameter_buffer,
                                                                                       size_t         buffer_size)
{
    format::HandleId device_id;
    VkQueryType      query_type;
    format::HandleId acceleration_structure_id;

    std::size_t bytes_read = ValueDecoder::DecodeHandleIdValue(parameter_buffer, sizeof(format::HandleId), &device_id);
    bytes_read += ValueDecoder::DecodeEnumValue(parameter_buffer + bytes_read, sizeof(VkQueryType), &query_type);
    bytes_read += ValueDecoder::DecodeHandleIdValue(
        parameter_buffer + bytes_read, sizeof(format::HandleId), &acceleration_structure_id);

    ForEachReceiver([&](auto& receiver) {
        receiver.ProcessVulkanWriteAccelerationStructuresPropertiesCommand(
            device_id, query_type, acceleration_structure_id);
    });
}

void VulkanDecoderBase::DispatchResourceAliasingGroupsCommand(const uint8_t* parameter_buffer, size_t buffer_size)
{
    format::HandleId                   device_id = format::kNullHandleId;
    std::vector<ResourceAliasingGroup> groups;

    // A malformed block is dropped whole.
    if (!DecodeResourceAliasingGroups(parameter_buffer, buffer_size, &device_id, &groups))
    {
        return;
    }

    ForEachReceiver([&](auto& receiver) { receiver.ProcessResourceAliasingGroupsCommand(device_id, groups); });
}

void VulkanDecoderBase::DispatchExecuteBlocksFromFile(format::ThreadId   thread_id,
                                                      uint32_t           n_blocks,
                                                      int64_t            offset,
                                                      const std::string& filename)
{
    GFXRECON_UNREFERENCED_PARAMETER(thread_id);

    ForEachReceiver([&](auto& receiver) { receiver.ProcessExecuteBlocksFromFile(n_blocks, offset, filename); });
}

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)
