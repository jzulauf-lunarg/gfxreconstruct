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

// VulkanStageControls: what a stage of the decode graph has besides its per-command Receive. It holds the stage's
// kind, the Const receivers and the one Proc receiver, and one virtual per control: each consumer method
// VulkanDecoderBase calls outside command decode, with the consumer's signature. The default of each control passes
// it to every Const receiver in order, then to the Proc receiver when one is set, so a stage that does not act on a
// control passes it through. The generated VulkanStage derives from this class and adds the Receive per command.
//
// This is the interim control surface, pass-through by default, until the meta paths are graph deliveries of their
// own (the consumer-graph transform design, Section 10). ConsumerBridgeControls overrides every control to pass it
// to its Consumers.
//
// A stage's kind is fixed by its class: the derived constructor passes it, and nothing sets it later. A Const stage
// reads a command and changes nothing, so constness is transitive: a Const stage has no next.
// NOTE: a Const stage MUST NOT take a next, and a Const receiver MUST be a Const stage. SetNext and AddConstReceiver
// log fatal and set nothing when the rule is broken; both run at graph setup.
// NOTE: a receiver is a VulkanStage, complete only through decode/vulkan_stage.h, so every member that calls a
// receiver is defined in decode/vulkan_stage_controls.cpp.
//
// Known incompatibility: a control crosses a stage with the consumer's loose signature, not as a decoded payload.
// The graph's goal is Decoded_ wrappers passed along edges; this surface is the first stage pilot's shortcoming, to
// be absorbed into decoded payloads (transform design, Section 10).

#ifndef GFXRECON_DECODE_VULKAN_STAGE_CONTROLS_H
#define GFXRECON_DECODE_VULKAN_STAGE_CONTROLS_H

#include "decode/struct_pointer_decoder.h"
#include "decode/vulkan_resource_aliasing_groups.h"
#include "decode/vulkan_stage_kind.h"
#include "format/format.h"
#include "generated/generated_vulkan_struct_decoders.h"
#include "util/defines.h"
#include "util/file_path.h"

#include "vulkan/vulkan.h"

#include <cstdint>
#include <string>
#include <vector>

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

class VulkanStage;

class VulkanStageControls
{
  public:
    virtual ~VulkanStageControls() = default;

    StageKind Kind() const { return kind_; }

    // Sets the Proc receiver. Logs fatal and leaves next_ unset when this stage is Const.
    void SetNext(VulkanStage* next);

    // Adds a Const receiver. Logs fatal and adds nothing when receiver is null or not a Const stage.
    void AddConstReceiver(VulkanStage* receiver);

    // The controls, in the order VulkanDecoderBase sends them. Each default passes the control to the receivers
    // through ForEachReceiver.
    virtual void WaitDevicesIdle();
    virtual void StartLooping();
    virtual void ProcessStateBeginMarker(uint64_t frame_number);
    virtual void ProcessStateEndMarker(uint64_t frame_number);
    virtual void ProcessFrameEndMarker(uint64_t frame_number);
    virtual void ProcessDisplayMessageCommand(const std::string& message);
    virtual void ProcessFillMemoryCommand(uint64_t memory_id, uint64_t offset, uint64_t size, const uint8_t* data);
    virtual void Process_ExeFileInfo(const util::filepath::FileInfo& info_record);
    virtual void ProcessCaptureStartQueueSubmitIndexCommand(uint64_t queue_submit_index);
    virtual void
    ProcessFillMemoryResourceValueCommand(const format::FillMemoryResourceValueCommandHeader& command_header,
                                          const uint8_t*                                      data);
    virtual void ProcessResizeWindowCommand(format::HandleId surface_id, uint32_t width, uint32_t height);
    virtual void
    ProcessResizeWindowCommand2(format::HandleId surface_id, uint32_t width, uint32_t height, uint32_t pre_transform);
    virtual void ProcessCreateHardwareBufferCommand(format::HandleId                                    device_id,
                                                    format::HandleId                                    memory_id,
                                                    uint64_t                                            buffer_id,
                                                    uint32_t                                            format,
                                                    uint32_t                                            width,
                                                    uint32_t                                            height,
                                                    uint32_t                                            stride,
                                                    uint64_t                                            usage,
                                                    uint32_t                                            layers,
                                                    const std::vector<format::HardwareBufferPlaneInfo>& plane_info);
    virtual void ProcessDestroyHardwareBufferCommand(uint64_t buffer_id);
    virtual void ProcessCreateHeapAllocationCommand(uint64_t allocation_id, uint64_t allocation_size);
    virtual void ProcessSetDevicePropertiesCommand(format::HandleId   physical_device_id,
                                                   uint32_t           api_version,
                                                   uint32_t           driver_version,
                                                   uint32_t           vendor_id,
                                                   uint32_t           device_id,
                                                   uint32_t           device_type,
                                                   const uint8_t      pipeline_cache_uuid[format::kUuidSize],
                                                   const std::string& device_name);
    virtual void ProcessSetDeviceMemoryPropertiesCommand(format::HandleId physical_device_id,
                                                         const std::vector<format::DeviceMemoryType>& memory_types,
                                                         const std::vector<format::DeviceMemoryHeap>& memory_heaps);
    virtual void
    ProcessSetOpaqueAddressCommand(format::HandleId device_id, format::HandleId object_id, uint64_t address);
    virtual void ProcessSetOpaqueDescriptorDataCommand(format::HandleId device_id,
                                                       format::HandleId object_id,
                                                       uint32_t         data_size,
                                                       const uint8_t*   data);
    virtual void ProcessSetRayTracingShaderGroupHandlesCommand(format::HandleId device_id,
                                                               format::HandleId pipeline_id,
                                                               size_t           data_size,
                                                               const uint8_t*   data);
    virtual void ProcessSetSwapchainImageStateCommand(format::HandleId device_id,
                                                      format::HandleId swapchain_id,
                                                      uint32_t         last_presented_image,
                                                      const std::vector<format::SwapchainImageStateInfo>& image_state);
    virtual void
    ProcessBeginResourceInitCommand(format::HandleId device_id, uint64_t total_copy_size, uint64_t max_copy_size);
    virtual void ProcessEndResourceInitCommand(format::HandleId device_id);
    virtual void ProcessInitBufferCommand(format::HandleId device_id,
                                          format::HandleId buffer_id,
                                          uint64_t         data_size,
                                          const uint8_t*   data);
    virtual void ProcessInitTensorCommand(format::HandleId device_id,
                                          format::HandleId tensor_id,
                                          uint64_t         data_size,
                                          const uint8_t*   data);
    virtual void ProcessInitImageCommand(format::HandleId             device_id,
                                         format::HandleId             image_id,
                                         uint64_t                     data_size,
                                         uint32_t                     aspect,
                                         uint32_t                     layout,
                                         const std::vector<uint64_t>& level_sizes,
                                         const uint8_t*               data);
    virtual void ProcessInitSubresourceCommand(const format::InitSubresourceCommandHeader& command_header,
                                               const uint8_t*                              data);
    virtual void ProcessSetTlasToBlasRelationCommand(format::HandleId                     tlas,
                                                     const std::vector<format::HandleId>& blases);
    virtual void ProcessSetEnvironmentVariablesCommand(const format::SetEnvironmentVariablesCommand& header,
                                                       const char*                                   env_string);
    virtual void SetCurrentBlockIndex(uint64_t block_index);
    virtual void SetCurrentFrameNumber(uint64_t frame_number);
    virtual void ProcessVulkanBuildAccelerationStructuresCommand(
        format::HandleId                                                           device_id,
        uint32_t                                                                   info_count,
        StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* geometry_infos,
        StructPointerDecoder<Decoded_VkAccelerationStructureBuildRangeInfoKHR*>*   range_infos);
    virtual void ProcessVulkanCopyAccelerationStructuresCommand(
        format::HandleId device_id, StructPointerDecoder<Decoded_VkCopyAccelerationStructureInfoKHR>* copy_infos);
    virtual void ProcessVulkanWriteAccelerationStructuresPropertiesCommand(format::HandleId device_id,
                                                                           VkQueryType      query_type,
                                                                           format::HandleId acceleration_structure_id);
    virtual void ProcessResourceAliasingGroupsCommand(format::HandleId                          device_id,
                                                      const std::vector<ResourceAliasingGroup>& groups);
    virtual void ProcessExecuteBlocksFromFile(uint32_t n_blocks, int64_t offset, const std::string& filename);

  protected:
    explicit VulkanStageControls(StageKind kind) : kind_(kind) {}

    // Applies call to each Const receiver in order, then to the Proc receiver when one is set: the one pass-through,
    // which Emit and every default control use. call takes a VulkanStage&, so a caller has decode/vulkan_stage.h.
    template <typename Call>
    void ForEachReceiver(Call&& call)
    {
        for (auto* receiver : const_next_)
        {
            call(*receiver);
        }

        if (next_ != nullptr)
        {
            call(*next_);
        }
    }

  private:
    const StageKind           kind_;
    VulkanStage*              next_{ nullptr };
    std::vector<VulkanStage*> const_next_;
};

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_DECODE_VULKAN_STAGE_CONTROLS_H
