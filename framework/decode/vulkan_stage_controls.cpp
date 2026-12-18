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

#include "decode/vulkan_stage_controls.h"

#include "decode/vulkan_stage.h"
#include "util/logging.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

void VulkanStageControls::SetNext(VulkanStage* next)
{
    if (kind_ == StageKind::kConst)
    {
        GFXRECON_LOG_FATAL("SetNext on a Const stage: a Const stage has no next");
        return;
    }
    next_ = next;
}

void VulkanStageControls::AddConstReceiver(VulkanStage* receiver)
{
    if ((receiver == nullptr) || (receiver->Kind() != StageKind::kConst))
    {
        GFXRECON_LOG_FATAL("AddConstReceiver with a receiver that is not a Const stage");
        return;
    }
    const_next_.push_back(receiver);
}

// The default of each control: the control, with its arguments, to each receiver.

void VulkanStageControls::WaitDevicesIdle()
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.WaitDevicesIdle(); });
}

void VulkanStageControls::StartLooping()
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.StartLooping(); });
}

void VulkanStageControls::ProcessStateBeginMarker(uint64_t frame_number)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessStateBeginMarker(frame_number); });
}

void VulkanStageControls::ProcessStateEndMarker(uint64_t frame_number)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessStateEndMarker(frame_number); });
}

void VulkanStageControls::ProcessFrameEndMarker(uint64_t frame_number)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessFrameEndMarker(frame_number); });
}

void VulkanStageControls::ProcessDisplayMessageCommand(const std::string& message)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessDisplayMessageCommand(message); });
}

void VulkanStageControls::ProcessFillMemoryCommand(uint64_t       memory_id,
                                                   uint64_t       offset,
                                                   uint64_t       size,
                                                   const uint8_t* data)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessFillMemoryCommand(memory_id, offset, size, data); });
}

void VulkanStageControls::Process_ExeFileInfo(const util::filepath::FileInfo& info_record)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.Process_ExeFileInfo(info_record); });
}

void VulkanStageControls::ProcessCaptureStartQueueSubmitIndexCommand(uint64_t queue_submit_index)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessCaptureStartQueueSubmitIndexCommand(queue_submit_index); });
}

void VulkanStageControls::ProcessFillMemoryResourceValueCommand(
    const format::FillMemoryResourceValueCommandHeader& command_header, const uint8_t* data)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessFillMemoryResourceValueCommand(command_header, data); });
}

void VulkanStageControls::ProcessResizeWindowCommand(format::HandleId surface_id, uint32_t width, uint32_t height)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessResizeWindowCommand(surface_id, width, height); });
}

void VulkanStageControls::ProcessResizeWindowCommand2(format::HandleId surface_id,
                                                      uint32_t         width,
                                                      uint32_t         height,
                                                      uint32_t         pre_transform)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessResizeWindowCommand2(surface_id, width, height, pre_transform); });
}

void VulkanStageControls::ProcessCreateHardwareBufferCommand(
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
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessCreateHardwareBufferCommand(
            device_id, memory_id, buffer_id, format, width, height, stride, usage, layers, plane_info);
    });
}

void VulkanStageControls::ProcessDestroyHardwareBufferCommand(uint64_t buffer_id)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessDestroyHardwareBufferCommand(buffer_id); });
}

void VulkanStageControls::ProcessCreateHeapAllocationCommand(uint64_t allocation_id, uint64_t allocation_size)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessCreateHeapAllocationCommand(allocation_id, allocation_size); });
}

void VulkanStageControls::ProcessSetDevicePropertiesCommand(format::HandleId   physical_device_id,
                                                            uint32_t           api_version,
                                                            uint32_t           driver_version,
                                                            uint32_t           vendor_id,
                                                            uint32_t           device_id,
                                                            uint32_t           device_type,
                                                            const uint8_t      pipeline_cache_uuid[format::kUuidSize],
                                                            const std::string& device_name)
{
    ForEachReceiver([&](VulkanStage& receiver) {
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

void VulkanStageControls::ProcessSetDeviceMemoryPropertiesCommand(
    format::HandleId                             physical_device_id,
    const std::vector<format::DeviceMemoryType>& memory_types,
    const std::vector<format::DeviceMemoryHeap>& memory_heaps)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessSetDeviceMemoryPropertiesCommand(physical_device_id, memory_types, memory_heaps);
    });
}

void VulkanStageControls::ProcessSetOpaqueAddressCommand(format::HandleId device_id,
                                                         format::HandleId object_id,
                                                         uint64_t         address)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessSetOpaqueAddressCommand(device_id, object_id, address); });
}

void VulkanStageControls::ProcessSetOpaqueDescriptorDataCommand(format::HandleId device_id,
                                                                format::HandleId object_id,
                                                                uint32_t         data_size,
                                                                const uint8_t*   data)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessSetOpaqueDescriptorDataCommand(device_id, object_id, data_size, data);
    });
}

void VulkanStageControls::ProcessSetRayTracingShaderGroupHandlesCommand(format::HandleId device_id,
                                                                        format::HandleId pipeline_id,
                                                                        size_t           data_size,
                                                                        const uint8_t*   data)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessSetRayTracingShaderGroupHandlesCommand(device_id, pipeline_id, data_size, data);
    });
}

void VulkanStageControls::ProcessSetSwapchainImageStateCommand(
    format::HandleId                                    device_id,
    format::HandleId                                    swapchain_id,
    uint32_t                                            last_presented_image,
    const std::vector<format::SwapchainImageStateInfo>& image_state)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessSetSwapchainImageStateCommand(device_id, swapchain_id, last_presented_image, image_state);
    });
}

void VulkanStageControls::ProcessBeginResourceInitCommand(format::HandleId device_id,
                                                          uint64_t         total_copy_size,
                                                          uint64_t         max_copy_size)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessBeginResourceInitCommand(device_id, total_copy_size, max_copy_size);
    });
}

void VulkanStageControls::ProcessEndResourceInitCommand(format::HandleId device_id)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessEndResourceInitCommand(device_id); });
}

void VulkanStageControls::ProcessInitBufferCommand(format::HandleId device_id,
                                                   format::HandleId buffer_id,
                                                   uint64_t         data_size,
                                                   const uint8_t*   data)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessInitBufferCommand(device_id, buffer_id, data_size, data); });
}

void VulkanStageControls::ProcessInitTensorCommand(format::HandleId device_id,
                                                   format::HandleId tensor_id,
                                                   uint64_t         data_size,
                                                   const uint8_t*   data)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessInitTensorCommand(device_id, tensor_id, data_size, data); });
}

void VulkanStageControls::ProcessInitImageCommand(format::HandleId             device_id,
                                                  format::HandleId             image_id,
                                                  uint64_t                     data_size,
                                                  uint32_t                     aspect,
                                                  uint32_t                     layout,
                                                  const std::vector<uint64_t>& level_sizes,
                                                  const uint8_t*               data)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessInitImageCommand(device_id, image_id, data_size, aspect, layout, level_sizes, data);
    });
}

void VulkanStageControls::ProcessInitSubresourceCommand(const format::InitSubresourceCommandHeader& command_header,
                                                        const uint8_t*                              data)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessInitSubresourceCommand(command_header, data); });
}

void VulkanStageControls::ProcessSetTlasToBlasRelationCommand(format::HandleId                     tlas,
                                                              const std::vector<format::HandleId>& blases)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessSetTlasToBlasRelationCommand(tlas, blases); });
}

void VulkanStageControls::ProcessSetEnvironmentVariablesCommand(const format::SetEnvironmentVariablesCommand& header,
                                                                const char* env_string)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessSetEnvironmentVariablesCommand(header, env_string); });
}

void VulkanStageControls::SetCurrentBlockIndex(uint64_t block_index)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.SetCurrentBlockIndex(block_index); });
}

void VulkanStageControls::SetCurrentFrameNumber(uint64_t frame_number)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.SetCurrentFrameNumber(frame_number); });
}

void VulkanStageControls::ProcessVulkanBuildAccelerationStructuresCommand(
    format::HandleId                                                           device_id,
    uint32_t                                                                   info_count,
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* geometry_infos,
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildRangeInfoKHR*>*   range_infos)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessVulkanBuildAccelerationStructuresCommand(device_id, info_count, geometry_infos, range_infos);
    });
}

void VulkanStageControls::ProcessVulkanCopyAccelerationStructuresCommand(
    format::HandleId device_id, StructPointerDecoder<Decoded_VkCopyAccelerationStructureInfoKHR>* copy_infos)
{
    ForEachReceiver(
        [&](VulkanStage& receiver) { receiver.ProcessVulkanCopyAccelerationStructuresCommand(device_id, copy_infos); });
}

void VulkanStageControls::ProcessVulkanWriteAccelerationStructuresPropertiesCommand(
    format::HandleId device_id, VkQueryType query_type, format::HandleId acceleration_structure_id)
{
    ForEachReceiver([&](VulkanStage& receiver) {
        receiver.ProcessVulkanWriteAccelerationStructuresPropertiesCommand(
            device_id, query_type, acceleration_structure_id);
    });
}

void VulkanStageControls::ProcessResourceAliasingGroupsCommand(format::HandleId                          device_id,
                                                               const std::vector<ResourceAliasingGroup>& groups)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessResourceAliasingGroupsCommand(device_id, groups); });
}

void VulkanStageControls::ProcessExecuteBlocksFromFile(uint32_t n_blocks, int64_t offset, const std::string& filename)
{
    ForEachReceiver([&](VulkanStage& receiver) { receiver.ProcessExecuteBlocksFromFile(n_blocks, offset, filename); });
}

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)
