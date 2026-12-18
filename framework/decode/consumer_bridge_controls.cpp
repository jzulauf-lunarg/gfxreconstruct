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

#include "decode/consumer_bridge_controls.h"

#include <type_traits>

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

template <typename Call>
void ConsumerBridgeControls::ForEachConsumer(Call&& call)
{
    for (auto* consumer : consumers_)
    {
        call(*consumer);
    }
}

// Each control: the Consumer method of that control, with the control's arguments, on each Consumer.

void ConsumerBridgeControls::WaitDevicesIdle()
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.WaitDevicesIdle(); });
}

void ConsumerBridgeControls::StartLooping()
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.StartLooping(); });
}

void ConsumerBridgeControls::ProcessStateBeginMarker(uint64_t frame_number)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessStateBeginMarker(frame_number); });
}

void ConsumerBridgeControls::ProcessStateEndMarker(uint64_t frame_number)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessStateEndMarker(frame_number); });
}

void ConsumerBridgeControls::ProcessFrameEndMarker(uint64_t frame_number)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessFrameEndMarker(frame_number); });
}

void ConsumerBridgeControls::ProcessDisplayMessageCommand(const std::string& message)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessDisplayMessageCommand(message); });
}

void ConsumerBridgeControls::ProcessFillMemoryCommand(uint64_t       memory_id,
                                                      uint64_t       offset,
                                                      uint64_t       size,
                                                      const uint8_t* data)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessFillMemoryCommand(memory_id, offset, size, data); });
}

void ConsumerBridgeControls::Process_ExeFileInfo(const util::filepath::FileInfo& info_record)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.Process_ExeFileInfo(info_record); });
}

void ConsumerBridgeControls::ProcessCaptureStartQueueSubmitIndexCommand(uint64_t queue_submit_index)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessCaptureStartQueueSubmitIndexCommand(queue_submit_index); });
}

void ConsumerBridgeControls::ProcessFillMemoryResourceValueCommand(
    const format::FillMemoryResourceValueCommandHeader& command_header, const uint8_t* data)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessFillMemoryResourceValueCommand(command_header, data); });
}

void ConsumerBridgeControls::ProcessResizeWindowCommand(format::HandleId surface_id, uint32_t width, uint32_t height)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessResizeWindowCommand(surface_id, width, height); });
}

void ConsumerBridgeControls::ProcessResizeWindowCommand2(format::HandleId surface_id,
                                                         uint32_t         width,
                                                         uint32_t         height,
                                                         uint32_t         pre_transform)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessResizeWindowCommand2(surface_id, width, height, pre_transform);
    });
}

void ConsumerBridgeControls::ProcessCreateHardwareBufferCommand(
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
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessCreateHardwareBufferCommand(
            device_id, memory_id, buffer_id, format, width, height, stride, usage, layers, plane_info);
    });
}

void ConsumerBridgeControls::ProcessDestroyHardwareBufferCommand(uint64_t buffer_id)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessDestroyHardwareBufferCommand(buffer_id); });
}

void ConsumerBridgeControls::ProcessCreateHeapAllocationCommand(uint64_t allocation_id, uint64_t allocation_size)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessCreateHeapAllocationCommand(allocation_id, allocation_size); });
}

void ConsumerBridgeControls::ProcessSetDevicePropertiesCommand(format::HandleId physical_device_id,
                                                               uint32_t         api_version,
                                                               uint32_t         driver_version,
                                                               uint32_t         vendor_id,
                                                               uint32_t         device_id,
                                                               uint32_t         device_type,
                                                               const uint8_t    pipeline_cache_uuid[format::kUuidSize],
                                                               const std::string& device_name)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessSetDevicePropertiesCommand(physical_device_id,
                                                   api_version,
                                                   driver_version,
                                                   vendor_id,
                                                   device_id,
                                                   device_type,
                                                   pipeline_cache_uuid,
                                                   device_name);
    });
}

void ConsumerBridgeControls::ProcessSetDeviceMemoryPropertiesCommand(
    format::HandleId                             physical_device_id,
    const std::vector<format::DeviceMemoryType>& memory_types,
    const std::vector<format::DeviceMemoryHeap>& memory_heaps)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessSetDeviceMemoryPropertiesCommand(physical_device_id, memory_types, memory_heaps);
    });
}

void ConsumerBridgeControls::ProcessSetOpaqueAddressCommand(format::HandleId device_id,
                                                            format::HandleId object_id,
                                                            uint64_t         address)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessSetOpaqueAddressCommand(device_id, object_id, address); });
}

void ConsumerBridgeControls::ProcessSetOpaqueDescriptorDataCommand(format::HandleId device_id,
                                                                   format::HandleId object_id,
                                                                   uint32_t         data_size,
                                                                   const uint8_t*   data)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessSetOpaqueDescriptorDataCommand(device_id, object_id, data_size, data);
    });
}

void ConsumerBridgeControls::ProcessSetRayTracingShaderGroupHandlesCommand(format::HandleId device_id,
                                                                           format::HandleId pipeline_id,
                                                                           size_t           data_size,
                                                                           const uint8_t*   data)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessSetRayTracingShaderGroupHandlesCommand(device_id, pipeline_id, data_size, data);
    });
}

void ConsumerBridgeControls::ProcessSetSwapchainImageStateCommand(
    format::HandleId                                    device_id,
    format::HandleId                                    swapchain_id,
    uint32_t                                            last_presented_image,
    const std::vector<format::SwapchainImageStateInfo>& image_state)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessSetSwapchainImageStateCommand(device_id, swapchain_id, last_presented_image, image_state);
    });
}

void ConsumerBridgeControls::ProcessBeginResourceInitCommand(format::HandleId device_id,
                                                             uint64_t         total_copy_size,
                                                             uint64_t         max_copy_size)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessBeginResourceInitCommand(device_id, total_copy_size, max_copy_size);
    });
}

void ConsumerBridgeControls::ProcessEndResourceInitCommand(format::HandleId device_id)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessEndResourceInitCommand(device_id); });
}

void ConsumerBridgeControls::ProcessInitBufferCommand(format::HandleId device_id,
                                                      format::HandleId buffer_id,
                                                      uint64_t         data_size,
                                                      const uint8_t*   data)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessInitBufferCommand(device_id, buffer_id, data_size, data); });
}

void ConsumerBridgeControls::ProcessInitTensorCommand(format::HandleId device_id,
                                                      format::HandleId tensor_id,
                                                      uint64_t         data_size,
                                                      const uint8_t*   data)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessInitTensorCommand(device_id, tensor_id, data_size, data); });
}

void ConsumerBridgeControls::ProcessInitImageCommand(format::HandleId             device_id,
                                                     format::HandleId             image_id,
                                                     uint64_t                     data_size,
                                                     uint32_t                     aspect,
                                                     uint32_t                     layout,
                                                     const std::vector<uint64_t>& level_sizes,
                                                     const uint8_t*               data)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessInitImageCommand(device_id, image_id, data_size, aspect, layout, level_sizes, data);
    });
}

void ConsumerBridgeControls::ProcessInitSubresourceCommand(const format::InitSubresourceCommandHeader& command_header,
                                                           const uint8_t*                              data)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessInitSubresourceCommand(command_header, data); });
}

void ConsumerBridgeControls::ProcessSetTlasToBlasRelationCommand(format::HandleId                     tlas,
                                                                 const std::vector<format::HandleId>& blases)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.ProcessSetTlasToBlasRelationCommand(tlas, blases); });
}

void ConsumerBridgeControls::ProcessSetEnvironmentVariablesCommand(const format::SetEnvironmentVariablesCommand& header,
                                                                   const char* env_string)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessSetEnvironmentVariablesCommand(header, env_string); });
}

void ConsumerBridgeControls::SetCurrentBlockIndex(uint64_t block_index)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.SetCurrentBlockIndex(block_index); });
}

void ConsumerBridgeControls::SetCurrentFrameNumber(uint64_t frame_number)
{
    ForEachConsumer([&](VulkanConsumer& consumer) { consumer.SetCurrentFrameNumber(frame_number); });
}

void ConsumerBridgeControls::ProcessVulkanBuildAccelerationStructuresCommand(
    format::HandleId                                                           device_id,
    uint32_t                                                                   info_count,
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* geometry_infos,
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildRangeInfoKHR*>*   range_infos)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessVulkanBuildAccelerationStructuresCommand(device_id, info_count, geometry_infos, range_infos);
    });
}

void ConsumerBridgeControls::ProcessVulkanCopyAccelerationStructuresCommand(
    format::HandleId device_id, StructPointerDecoder<Decoded_VkCopyAccelerationStructureInfoKHR>* copy_infos)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessVulkanCopyAccelerationStructuresCommand(device_id, copy_infos);
    });
}

void ConsumerBridgeControls::ProcessVulkanWriteAccelerationStructuresPropertiesCommand(
    format::HandleId device_id, VkQueryType query_type, format::HandleId acceleration_structure_id)
{
    ForEachConsumer([&](VulkanConsumer& consumer) {
        consumer.ProcessVulkanWriteAccelerationStructuresPropertiesCommand(
            device_id, query_type, acceleration_structure_id);
    });
}

void ConsumerBridgeControls::ProcessResourceAliasingGroupsCommand(format::HandleId                          device_id,
                                                                  const std::vector<ResourceAliasingGroup>& groups)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessResourceAliasingGroupsCommand(device_id, groups); });
}

void ConsumerBridgeControls::ProcessExecuteBlocksFromFile(uint32_t           n_blocks,
                                                          int64_t            offset,
                                                          const std::string& filename)
{
    ForEachConsumer(
        [&](VulkanConsumer& consumer) { consumer.ProcessExecuteBlocksFromFile(n_blocks, offset, filename); });
}

// Checks that this class overrides every control of VulkanStageControls: the pointer to a control this class
// inherits points into VulkanStageControls, not into this class. A control this class has and VulkanStageControls
// lacks fails on its override specifier.

template <typename MemberPointer>
struct MemberFunctionClass;

template <typename Class, typename Return, typename... Params>
struct MemberFunctionClass<Return (Class::*)(Params...)>
{
    using type = Class;
};

template <typename MemberPointer>
constexpr bool kIsOverriddenHere =
    std::is_same_v<typename MemberFunctionClass<MemberPointer>::type, ConsumerBridgeControls>;

static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::WaitDevicesIdle)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::StartLooping)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessStateBeginMarker)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessStateEndMarker)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessFrameEndMarker)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessDisplayMessageCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessFillMemoryCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::Process_ExeFileInfo)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessCaptureStartQueueSubmitIndexCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessFillMemoryResourceValueCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessResizeWindowCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessResizeWindowCommand2)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessCreateHardwareBufferCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessDestroyHardwareBufferCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessCreateHeapAllocationCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetDevicePropertiesCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetDeviceMemoryPropertiesCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetOpaqueAddressCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetOpaqueDescriptorDataCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetRayTracingShaderGroupHandlesCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetSwapchainImageStateCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessBeginResourceInitCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessEndResourceInitCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessInitBufferCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessInitTensorCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessInitImageCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessInitSubresourceCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetTlasToBlasRelationCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessSetEnvironmentVariablesCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::SetCurrentBlockIndex)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::SetCurrentFrameNumber)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessVulkanBuildAccelerationStructuresCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessVulkanCopyAccelerationStructuresCommand)>);
static_assert(
    kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessVulkanWriteAccelerationStructuresPropertiesCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessResourceAliasingGroupsCommand)>);
static_assert(kIsOverriddenHere<decltype(&ConsumerBridgeControls::ProcessExecuteBlocksFromFile)>);

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)
