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

// ConsumerBridgeControls: the Consumer list of the stage that holds the legacy Consumers, and its controls. It
// overrides every control of VulkanStageControls to call the Consumer method of that control on each Consumer in
// order, so a control the decoder sends the graph root reaches the Consumers as it does from the decoder's own list.
// The generated ConsumerBridgeStage derives from this class and adds the Receive per command.
// NOTE: every control of VulkanStageControls MUST be overridden here, or the Consumers miss it. The static_assert
// block in decode/consumer_bridge_controls.cpp fails on a control this class inherits.

#ifndef GFXRECON_DECODE_CONSUMER_BRIDGE_CONTROLS_H
#define GFXRECON_DECODE_CONSUMER_BRIDGE_CONTROLS_H

#include "decode/vulkan_stage.h"
#include "generated/generated_vulkan_consumer.h"
#include "util/defines.h"

#include <vector>

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

class ConsumerBridgeControls : public VulkanStage
{
  public:
    // A Proc stage: what a Consumer does with a command is unconstrained.
    ConsumerBridgeControls() : VulkanStage(StageKind::kProc) {}

    void AddConsumer(VulkanConsumer* consumer) { consumers_.push_back(consumer); }

    const std::vector<VulkanConsumer*>& GetConsumers() const { return consumers_; }

    // The controls of VulkanStageControls, each defined in decode/consumer_bridge_controls.cpp.
    void WaitDevicesIdle() override;
    void StartLooping() override;
    void ProcessStateBeginMarker(uint64_t frame_number) override;
    void ProcessStateEndMarker(uint64_t frame_number) override;
    void ProcessFrameEndMarker(uint64_t frame_number) override;
    void ProcessDisplayMessageCommand(const std::string& message) override;
    void ProcessFillMemoryCommand(uint64_t memory_id, uint64_t offset, uint64_t size, const uint8_t* data) override;
    void Process_ExeFileInfo(const util::filepath::FileInfo& info_record) override;
    void ProcessCaptureStartQueueSubmitIndexCommand(uint64_t queue_submit_index) override;
    void ProcessFillMemoryResourceValueCommand(const format::FillMemoryResourceValueCommandHeader& command_header,
                                               const uint8_t*                                      data) override;
    void ProcessResizeWindowCommand(format::HandleId surface_id, uint32_t width, uint32_t height) override;
    void ProcessResizeWindowCommand2(format::HandleId surface_id,
                                     uint32_t         width,
                                     uint32_t         height,
                                     uint32_t         pre_transform) override;
    void ProcessCreateHardwareBufferCommand(format::HandleId                                    device_id,
                                            format::HandleId                                    memory_id,
                                            uint64_t                                            buffer_id,
                                            uint32_t                                            format,
                                            uint32_t                                            width,
                                            uint32_t                                            height,
                                            uint32_t                                            stride,
                                            uint64_t                                            usage,
                                            uint32_t                                            layers,
                                            const std::vector<format::HardwareBufferPlaneInfo>& plane_info) override;
    void ProcessDestroyHardwareBufferCommand(uint64_t buffer_id) override;
    void ProcessCreateHeapAllocationCommand(uint64_t allocation_id, uint64_t allocation_size) override;
    void ProcessSetDevicePropertiesCommand(format::HandleId   physical_device_id,
                                           uint32_t           api_version,
                                           uint32_t           driver_version,
                                           uint32_t           vendor_id,
                                           uint32_t           device_id,
                                           uint32_t           device_type,
                                           const uint8_t      pipeline_cache_uuid[format::kUuidSize],
                                           const std::string& device_name) override;
    void ProcessSetDeviceMemoryPropertiesCommand(format::HandleId                             physical_device_id,
                                                 const std::vector<format::DeviceMemoryType>& memory_types,
                                                 const std::vector<format::DeviceMemoryHeap>& memory_heaps) override;
    void
    ProcessSetOpaqueAddressCommand(format::HandleId device_id, format::HandleId object_id, uint64_t address) override;
    void ProcessSetOpaqueDescriptorDataCommand(format::HandleId device_id,
                                               format::HandleId object_id,
                                               uint32_t         data_size,
                                               const uint8_t*   data) override;
    void ProcessSetRayTracingShaderGroupHandlesCommand(format::HandleId device_id,
                                                       format::HandleId pipeline_id,
                                                       size_t           data_size,
                                                       const uint8_t*   data) override;
    void ProcessSetSwapchainImageStateCommand(format::HandleId                                    device_id,
                                              format::HandleId                                    swapchain_id,
                                              uint32_t                                            last_presented_image,
                                              const std::vector<format::SwapchainImageStateInfo>& image_state) override;
    void ProcessBeginResourceInitCommand(format::HandleId device_id,
                                         uint64_t         total_copy_size,
                                         uint64_t         max_copy_size) override;
    void ProcessEndResourceInitCommand(format::HandleId device_id) override;
    void ProcessInitBufferCommand(format::HandleId device_id,
                                  format::HandleId buffer_id,
                                  uint64_t         data_size,
                                  const uint8_t*   data) override;
    void ProcessInitTensorCommand(format::HandleId device_id,
                                  format::HandleId tensor_id,
                                  uint64_t         data_size,
                                  const uint8_t*   data) override;
    void ProcessInitImageCommand(format::HandleId             device_id,
                                 format::HandleId             image_id,
                                 uint64_t                     data_size,
                                 uint32_t                     aspect,
                                 uint32_t                     layout,
                                 const std::vector<uint64_t>& level_sizes,
                                 const uint8_t*               data) override;
    void ProcessInitSubresourceCommand(const format::InitSubresourceCommandHeader& command_header,
                                       const uint8_t*                              data) override;
    void ProcessSetTlasToBlasRelationCommand(format::HandleId                     tlas,
                                             const std::vector<format::HandleId>& blases) override;
    void ProcessSetEnvironmentVariablesCommand(const format::SetEnvironmentVariablesCommand& header,
                                               const char*                                   env_string) override;
    void SetCurrentBlockIndex(uint64_t block_index) override;
    void SetCurrentFrameNumber(uint64_t frame_number) override;
    void ProcessVulkanBuildAccelerationStructuresCommand(
        format::HandleId                                                           device_id,
        uint32_t                                                                   info_count,
        StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* geometry_infos,
        StructPointerDecoder<Decoded_VkAccelerationStructureBuildRangeInfoKHR*>*   range_infos) override;
    void ProcessVulkanCopyAccelerationStructuresCommand(
        format::HandleId                                                  device_id,
        StructPointerDecoder<Decoded_VkCopyAccelerationStructureInfoKHR>* copy_infos) override;
    void ProcessVulkanWriteAccelerationStructuresPropertiesCommand(format::HandleId device_id,
                                                                   VkQueryType      query_type,
                                                                   format::HandleId acceleration_structure_id) override;
    void ProcessResourceAliasingGroupsCommand(format::HandleId                          device_id,
                                              const std::vector<ResourceAliasingGroup>& groups) override;
    void ProcessExecuteBlocksFromFile(uint32_t n_blocks, int64_t offset, const std::string& filename) override;

  protected:
    std::vector<VulkanConsumer*> consumers_;

  private:
    // Applies call to each Consumer in order. Defined in decode/consumer_bridge_controls.cpp, the one caller.
    template <typename Call>
    void ForEachConsumer(Call&& call);
};

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_CONSUMER_BRIDGE_CONTROLS_H
