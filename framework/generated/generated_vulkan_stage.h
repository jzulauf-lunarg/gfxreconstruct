/*
** Copyright (c) 2018-2023 Valve Corporation
** Copyright (c) 2018-2026 LunarG, Inc.
** Copyright (c) 2023 Advanced Micro Devices, Inc.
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

/*
** This file is generated from the Khronos Vulkan XML API Registry.
**
*/

#ifndef  GFXRECON_GENERATED_VULKAN_STAGE_H
#define  GFXRECON_GENERATED_VULKAN_STAGE_H

#include "decode/vulkan_decoder_args.h"
#include "decode/vulkan_stage_kind.h"
#include "generated/generated_vulkan_command_decoders.h"
#include "util/defines.h"
#include "util/logging.h"

#include "vulkan/vulkan.h"
#include "vk_video/vulkan_video_codec_h264std.h"
#include "vk_video/vulkan_video_codec_h264std_decode.h"
#include "vk_video/vulkan_video_codec_h264std_encode.h"
#include "vk_video/vulkan_video_codec_h265std.h"
#include "vk_video/vulkan_video_codec_h265std_decode.h"
#include "vk_video/vulkan_video_codec_h265std_encode.h"
#include "vk_video/vulkan_video_codecs_common.h"

#include <vector>

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

// VulkanStage: a node of the decode graph. Receives a command as its Decoded_ wrapper, one virtual Receive per
// command, and by default passes the wrapper on through Emit: to each Const receiver in order, then to the one
// Proc receiver. A stage overrides the Receive of each command it acts on. A stage with no receivers is a
// terminal. args:: appears nowhere in a stage: ConsumerBridgeStage converts the wrapper at the leaf.
// Include decode/vulkan_stage.h, which defines Emit, not this header.
//
// A stage's kind is fixed by its class: the derived constructor passes it, and nothing sets it later. A Const
// stage reads the wrapper and changes nothing, so constness is transitive: a Const stage has no next.
// NOTE: a Const stage MUST NOT take a next, and a Const receiver MUST be a Const stage. SetNext and
// AddConstReceiver log fatal and set nothing when the rule is broken; both run at graph setup.
class VulkanStage
{
  public:
    virtual ~VulkanStage() = default;

    StageKind Kind() const { return kind_; }

    // Sets the Proc receiver. Logs fatal and leaves next_ unset when this stage is Const.
    void SetNext(VulkanStage* next)
    {
        if (kind_ == StageKind::kConst)
        {
            GFXRECON_LOG_FATAL("SetNext on a Const stage: a Const stage has no next");
            return;
        }
        next_ = next;
    }

    // Adds a Const receiver. Logs fatal and adds nothing when receiver is null or not a Const stage.
    void AddConstReceiver(VulkanStage* receiver)
    {
        if ((receiver == nullptr) || (receiver->Kind() != StageKind::kConst))
        {
            GFXRECON_LOG_FATAL("AddConstReceiver with a receiver that is not a Const stage");
            return;
        }
        const_next_.push_back(receiver);
    }

    // One Receive per command with a command API element, the commands binding::vulkan::VisitCommand visits. The
    // default passes the wrapper on; a stage overrides the Receive of each command it acts on.
    virtual void Receive(Decoded_vkCreateInstance& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyInstance& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkEnumeratePhysicalDevices& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFeatures& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFormatProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceImageFormatProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceMemoryProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDevice& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDevice& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceQueue& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueSubmit& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueWaitIdle& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDeviceWaitIdle& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAllocateMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkFreeMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkMapMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUnmapMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkFlushMappedMemoryRanges& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkInvalidateMappedMemoryRanges& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceMemoryCommitment& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindBufferMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindImageMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferMemoryRequirements& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageMemoryRequirements& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSparseMemoryRequirements& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSparseImageFormatProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueBindSparse& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateFence& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyFence& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetFences& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetFenceStatus& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWaitForFences& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateSemaphore& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroySemaphore& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateQueryPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyQueryPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetQueryPoolResults& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSubresourceLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateImageView& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyImageView& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateCommandPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyCommandPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetCommandPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAllocateCommandBuffers& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkFreeCommandBuffers& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBeginCommandBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkEndCommandBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetCommandBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyBufferToImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImageToBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdUpdateBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdFillBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPipelineBarrier& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginQuery& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndQuery& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResetQueryPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteTimestamp& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyQueryPoolResults& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdExecuteCommands& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateEvent& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyEvent& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetEventStatus& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetEvent& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetEvent& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateBufferView& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyBufferView& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateShaderModule& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyShaderModule& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreatePipelineCache& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyPipelineCache& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineCacheData& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkMergePipelineCaches& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateComputePipelines& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyPipeline& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreatePipelineLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyPipelineLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateSampler& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroySampler& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDescriptorSetLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDescriptorSetLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDescriptorPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDescriptorPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetDescriptorPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAllocateDescriptorSets& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkFreeDescriptorSets& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUpdateDescriptorSets& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindPipeline& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindDescriptorSets& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdClearColorImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatch& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatchIndirect& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetEvent& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResetEvent& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWaitEvents& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushConstants& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateGraphicsPipelines& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateFramebuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyFramebuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateRenderPass& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyRenderPass& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRenderAreaGranularity& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewport& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetScissor& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLineWidth& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBias& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetBlendConstants& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBounds& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilCompareMask& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilWriteMask& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilReference& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindIndexBuffer& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindVertexBuffers& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDraw& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexed& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirect& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexedIndirect& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBlitImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdClearDepthStencilImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdClearAttachments& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResolveImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginRenderPass& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdNextSubpass& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRenderPass& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindBufferMemory2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindImageMemory2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceGroupPeerMemoryFeatures& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDeviceMask& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkEnumeratePhysicalDeviceGroups& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageMemoryRequirements2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferMemoryRequirements2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSparseMemoryRequirements2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFeatures2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceProperties2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFormatProperties2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceImageFormatProperties2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyProperties2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceMemoryProperties2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSparseImageFormatProperties2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkTrimCommandPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceQueue2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalBufferProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalFenceProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalSemaphoreProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatchBase& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDescriptorUpdateTemplate& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDescriptorUpdateTemplate& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUpdateDescriptorSetWithTemplate& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorSetLayoutSupport& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateSamplerYcbcrConversion& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroySamplerYcbcrConversion& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetQueryPool& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSemaphoreCounterValue& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWaitSemaphores& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSignalSemaphore& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferDeviceAddress& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferOpaqueCaptureAddress& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceMemoryOpaqueCaptureAddress& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirectCount& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexedIndirectCount& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateRenderPass2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginRenderPass2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdNextSubpass2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRenderPass2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceToolProperties& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreatePrivateDataSlot& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyPrivateDataSlot& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetPrivateData& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPrivateData& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPipelineBarrier2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteTimestamp2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueSubmit2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyBuffer2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImage2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyBufferToImage2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImageToBuffer2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceBufferMemoryRequirements& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceImageMemoryRequirements& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceImageSparseMemoryRequirements& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetEvent2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResetEvent2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWaitEvents2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBlitImage2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResolveImage2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginRendering& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRendering& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCullMode& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetFrontFace& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPrimitiveTopology& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewportWithCount& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetScissorWithCount& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindVertexBuffers2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthTestEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthWriteEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthCompareOp& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBoundsTestEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilTestEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilOp& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRasterizerDiscardEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBiasEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPrimitiveRestartEnable& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkMapMemory2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUnmapMemory2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceImageSubresourceLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSubresourceLayout2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyMemoryToImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyImageToMemory& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyImageToImage& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkTransitionImageLayout& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSet& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSetWithTemplate& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindDescriptorSets2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushConstants2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSet2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSetWithTemplate2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLineStipple& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindIndexBuffer2& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRenderingAreaGranularity& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRenderingAttachmentLocations& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRenderingInputAttachmentIndices& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroySurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfaceSupportKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfaceCapabilitiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfaceFormatsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfacePresentModesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateSwapchainKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroySwapchainKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSwapchainImagesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireNextImageKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueuePresentKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceGroupPresentCapabilitiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceGroupSurfacePresentModesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDevicePresentRectanglesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireNextImage2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceDisplayPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceDisplayPlanePropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDisplayPlaneSupportedDisplaysKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDisplayModePropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDisplayModeKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDisplayPlaneCapabilitiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDisplayPlaneSurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateSharedSwapchainsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateXlibSurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceXlibPresentationSupportKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateXcbSurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceXcbPresentationSupportKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateWaylandSurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceWaylandPresentationSupportKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateAndroidSurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateWin32SurfaceKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceWin32PresentationSupportKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceVideoCapabilitiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceVideoFormatPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateVideoSessionKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyVideoSessionKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetVideoSessionMemoryRequirementsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindVideoSessionMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateVideoSessionParametersKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUpdateVideoSessionParametersKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyVideoSessionParametersKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginVideoCodingKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndVideoCodingKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdControlVideoCodingKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDecodeVideoKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginRenderingKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRenderingKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFeatures2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFormatProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceImageFormatProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceMemoryProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSparseImageFormatProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceGroupPeerMemoryFeaturesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDeviceMaskKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatchBaseKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkTrimCommandPoolKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkEnumeratePhysicalDeviceGroupsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalBufferPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryWin32HandleKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryWin32HandlePropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryFdKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryFdPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalSemaphorePropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkImportSemaphoreWin32HandleKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSemaphoreWin32HandleKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkImportSemaphoreFdKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSemaphoreFdKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSetKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSetWithTemplateKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDescriptorUpdateTemplateKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDescriptorUpdateTemplateKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUpdateDescriptorSetWithTemplateKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateRenderPass2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginRenderPass2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdNextSubpass2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRenderPass2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSwapchainStatusKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalFencePropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkImportFenceWin32HandleKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetFenceWin32HandleKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkImportFenceFdKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetFenceFdKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkEnumeratePhysicalDeviceQueueFamilyPerformanceQueryCountersKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyPerformanceQueryPassesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireProfilingLockKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleaseProfilingLockKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfaceCapabilities2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfaceFormats2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceDisplayProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceDisplayPlaneProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDisplayModeProperties2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDisplayPlaneCapabilities2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageMemoryRequirements2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferMemoryRequirements2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSparseMemoryRequirements2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateSamplerYcbcrConversionKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroySamplerYcbcrConversionKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindBufferMemory2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindImageMemory2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorSetLayoutSupportKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirectCountKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexedIndirectCountKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSemaphoreCounterValueKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWaitSemaphoresKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSignalSemaphoreKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceFragmentShadingRatesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetFragmentShadingRateKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRenderingAttachmentLocationsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRenderingInputAttachmentIndicesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWaitForPresentKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferDeviceAddressKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferOpaqueCaptureAddressKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceMemoryOpaqueCaptureAddressKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDeferredOperationKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDeferredOperationKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeferredOperationMaxConcurrencyKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeferredOperationResultKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDeferredOperationJoinKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineExecutablePropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineExecutableStatisticsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineExecutableInternalRepresentationsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkMapMemory2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUnmapMemory2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceVideoEncodeQualityLevelPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetEncodedVideoSessionParametersKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEncodeVideoKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetEvent2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResetEvent2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWaitEvents2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPipelineBarrier2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteTimestamp2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueSubmit2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindIndexBuffer3KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindVertexBuffers3KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirect2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexedIndirect2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatchIndirect2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMemoryToImageKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImageToMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdUpdateMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdFillMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyQueryPoolResultsToMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirectCount2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexedIndirectCount2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginConditionalRendering2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindTransformFeedbackBuffers2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginTransformFeedback2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndTransformFeedback2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirectByteCount2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksIndirect2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksIndirectCount2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteMarkerToMemoryAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateAccelerationStructure2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyBuffer2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImage2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyBufferToImage2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyImageToBuffer2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBlitImage2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdResolveImage2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdTraceRaysIndirect2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceBufferMemoryRequirementsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceImageMemoryRequirementsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceImageSparseMemoryRequirementsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindIndexBuffer2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRenderingAreaGranularityKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceImageSubresourceLayoutKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSubresourceLayout2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWaitForPresent2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreatePipelineBinariesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyPipelineBinaryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineKeyKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineBinaryDataKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleaseCapturedPipelineDataKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleaseSwapchainImagesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCooperativeMatrixPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLineStippleKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCalibrateableTimeDomainsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetCalibratedTimestampsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindDescriptorSets2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushConstants2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSet2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDescriptorSetWithTemplate2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDescriptorBufferOffsets2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMemoryIndirectKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMemoryToImageIndirectKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceFaultReportsKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceFaultDebugInfoKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRendering2KHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkFrameBoundaryANDROID& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDebugReportCallbackEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDebugReportCallbackEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDebugReportMessageEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDebugMarkerSetObjectTagEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDebugMarkerSetObjectNameEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDebugMarkerBeginEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDebugMarkerEndEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDebugMarkerInsertEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindTransformFeedbackBuffersEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginTransformFeedbackEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndTransformFeedbackEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginQueryIndexedEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndQueryIndexedEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirectByteCountEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageViewHandleNVX& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageViewHandle64NVX& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageViewAddressNVX& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceCombinedImageSamplerIndexNVX& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndirectCountAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawIndexedIndirectCountAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetShaderInfoAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateStreamDescriptorSurfaceGGP& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalImageFormatPropertiesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryWin32HandleNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateViSurfaceNN& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginConditionalRenderingEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndConditionalRenderingEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewportWScalingNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleaseDisplayEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireXlibDisplayEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRandROutputDisplayEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfaceCapabilities2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDisplayPowerControlEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkRegisterDeviceEventEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkRegisterDisplayEventEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSwapchainCounterEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRefreshCycleDurationGOOGLE& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPastPresentationTimingGOOGLE& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDiscardRectangleEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDiscardRectangleEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDiscardRectangleModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetHdrMetadataEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateIOSSurfaceMVK& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateMacOSSurfaceMVK& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetDebugUtilsObjectNameEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetDebugUtilsObjectTagEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueBeginDebugUtilsLabelEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueEndDebugUtilsLabelEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueInsertDebugUtilsLabelEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginDebugUtilsLabelEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndDebugUtilsLabelEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdInsertDebugUtilsLabelEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDebugUtilsMessengerEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDebugUtilsMessengerEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSubmitDebugUtilsMessageEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetAndroidHardwareBufferPropertiesANDROID& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryAndroidHardwareBufferANDROID& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateGpaSessionAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyGpaSessionAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetGpaDeviceClockModeAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetGpaDeviceClockInfoAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginGpaSessionAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndGpaSessionAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginGpaSampleAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndGpaSampleAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetGpaSessionStatusAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetGpaSessionResultsAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetGpaSessionAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyGpaSessionResultsAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWriteSamplerDescriptorsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWriteResourceDescriptorsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindSamplerHeapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindResourceHeapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPushDataEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceDescriptorSizeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkRegisterCustomBorderColorEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUnregisterCustomBorderColorEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetSampleLocationsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceMultisamplePropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageDrmFormatModifierPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateValidationCacheEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyValidationCacheEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkMergeValidationCachesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetValidationCacheDataEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindShadingRateImageNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewportShadingRatePaletteNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoarseSampleOrderNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateAccelerationStructureNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyAccelerationStructureNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetAccelerationStructureMemoryRequirementsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindAccelerationStructureMemoryNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBuildAccelerationStructureNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyAccelerationStructureNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdTraceRaysNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateRayTracingPipelinesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRayTracingShaderGroupHandlesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRayTracingShaderGroupHandlesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetAccelerationStructureHandleNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteAccelerationStructuresPropertiesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCompileDeferredNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryHostPointerPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteBufferMarkerAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteBufferMarker2AMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCalibrateableTimeDomainsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetCalibratedTimestampsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksIndirectNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksIndirectCountNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetExclusiveScissorEnableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetExclusiveScissorNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCheckpointNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetQueueCheckpointDataNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetQueueCheckpointData2NV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetSwapchainPresentTimingQueueSizeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSwapchainTimingPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSwapchainTimeDomainPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPastPresentationTimingEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkInitializePerformanceApiINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUninitializePerformanceApiINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPerformanceMarkerINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPerformanceStreamMarkerINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPerformanceOverrideINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquirePerformanceConfigurationINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleasePerformanceConfigurationINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueSetPerformanceConfigurationINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPerformanceParameterINTEL& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetLocalDimmingAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateImagePipeSurfaceFUCHSIA& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateMetalSurfaceEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetBufferDeviceAddressEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceToolPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCooperativeMatrixPropertiesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSupportedFramebufferMixedSamplesCombinationsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceSurfacePresentModes2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireFullScreenExclusiveModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleaseFullScreenExclusiveModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceGroupSurfacePresentModes2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateHeadlessSurfaceEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLineStippleEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkResetQueryPoolEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCullModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetFrontFaceEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPrimitiveTopologyEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewportWithCountEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetScissorWithCountEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindVertexBuffers2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthTestEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthWriteEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthCompareOpEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBoundsTestEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilTestEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetStencilOpEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyMemoryToImageEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyImageToMemoryEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyImageToImageEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkTransitionImageLayoutEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetImageSubresourceLayout2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkReleaseSwapchainImagesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetGeneratedCommandsMemoryRequirementsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPreprocessGeneratedCommandsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdExecuteGeneratedCommandsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindPipelineShaderGroupNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateIndirectCommandsLayoutNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyIndirectCommandsLayoutNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBias2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireDrmDisplayEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDrmDisplayEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreatePrivateDataSlotEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyPrivateDataSlotEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetPrivateDataEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPrivateDataEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueSetPerfHintQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatchTileQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginPerTileExecutionQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndPerTileExecutionQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorSetLayoutSizeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorSetLayoutBindingOffsetEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindDescriptorBuffersEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDescriptorBufferOffsetsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindDescriptorBufferEmbeddedSamplersEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetFragmentShadingRateEnumNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceFaultInfoEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAcquireWinrtDisplayNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetWinrtDisplayNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDirectFBSurfaceEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceDirectFBPresentationSupportEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetVertexInputEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryZirconHandleFUCHSIA& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryZirconHandlePropertiesFUCHSIA& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkImportSemaphoreZirconHandleFUCHSIA& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetSemaphoreZirconHandleFUCHSIA& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindInvocationMaskHUAWEI& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryRemoteAddressNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPatchControlPointsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRasterizerDiscardEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthBiasEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLogicOpEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPrimitiveRestartEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateScreenSurfaceQNX& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceScreenPresentationSupportQNX& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetColorWriteEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMultiEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMultiIndexedEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateMicromapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyMicromapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBuildMicromapsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBuildMicromapsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyMicromapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyMicromapToMemoryEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyMemoryToMicromapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWriteMicromapsPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMicromapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMicromapToMemoryEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMemoryToMicromapEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteMicromapsPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceMicromapCompatibilityEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMicromapBuildSizesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawClusterHUAWEI& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawClusterIndirectHUAWEI& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetDeviceMemoryPriorityEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDispatchParametersARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorSetLayoutHostMappingInfoVALVE& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDescriptorSetHostMappingVALVE& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineIndirectMemoryRequirementsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdUpdatePipelineIndirectBufferNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPipelineIndirectDeviceAddressNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthClampEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPolygonModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRasterizationSamplesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetSampleMaskEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetAlphaToCoverageEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetAlphaToOneEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLogicOpEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetColorBlendEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetColorBlendEquationEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetColorWriteMaskEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetTessellationDomainOriginEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRasterizationStreamEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetConservativeRasterizationModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetExtraPrimitiveOverestimationSizeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthClipEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetSampleLocationsEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetColorBlendAdvancedEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetProvokingVertexModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLineRasterizationModeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetLineStippleEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthClipNegativeOneToOneEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewportWScalingEnableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetViewportSwizzleNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoverageToColorEnableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoverageToColorLocationNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoverageModulationModeNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoverageModulationTableEnableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoverageModulationTableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetShadingRateImageEnableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRepresentativeFragmentTestEnableNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetCoverageReductionModeNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateTensorARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyTensorARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateTensorViewARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyTensorViewARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetTensorMemoryRequirementsARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindTensorMemoryARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceTensorMemoryRequirementsARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyTensorARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceExternalTensorPropertiesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetShaderModuleIdentifierEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetShaderModuleCreateInfoIdentifierEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceOpticalFlowImageFormatsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateOpticalFlowSessionNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyOpticalFlowSessionNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindOpticalFlowSessionImageNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdOpticalFlowExecuteNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkAntiLagUpdateAMD& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateShadersEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyShaderEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetShaderBinaryDataEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindShadersEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetDepthClampRangeEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetFramebufferTilePropertiesQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDynamicRenderingTilePropertiesQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCooperativeVectorPropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCooperativeVectorPropertiesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkConvertCooperativeVectorMatrixEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkConvertCooperativeVectorMatrixNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdConvertCooperativeVectorMatrixEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdConvertCooperativeVectorMatrixNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetLatencySleepModeNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkLatencySleepNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkSetLatencyMarkerNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetLatencyTimingsNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkQueueNotifyOutOfBandNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDataGraphPipelinesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateDataGraphPipelineSessionARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDataGraphPipelineSessionBindPointRequirementsARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDataGraphPipelineSessionMemoryRequirementsARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkBindDataGraphPipelineSessionMemoryARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyDataGraphPipelineSessionARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDispatchDataGraphARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDataGraphPipelineAvailablePropertiesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDataGraphPipelinePropertiesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphPropertiesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphProcessingEnginePropertiesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetAttachmentFeedbackLoopEnableEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBindTileMemoryQCOM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDecompressMemoryEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDecompressMemoryIndirectCountEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPartitionedAccelerationStructuresBuildSizesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBuildPartitionedAccelerationStructuresNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetGeneratedCommandsMemoryRequirementsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdPreprocessGeneratedCommandsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdExecuteGeneratedCommandsEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateIndirectCommandsLayoutEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyIndirectCommandsLayoutEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateIndirectExecutionSetEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyIndirectExecutionSetEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUpdateIndirectExecutionSetPipelineEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkUpdateIndirectExecutionSetShaderEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCooperativeMatrixFlexibleDimensionsPropertiesNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryMetalHandleEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetMemoryMetalHandlePropertiesEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkEnumeratePhysicalDeviceQueueFamilyPerformanceCountersByRegionARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdEndRendering2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBeginCustomResolveEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphOpticalFlowImageFormatsARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphEngineOperationPropertiesARM& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetComputeOccupancyPriorityNV& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetPhysicalDeviceCooperativeMatrixProperties2EXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetPrimitiveRestartIndexEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateAccelerationStructureKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkDestroyAccelerationStructureKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBuildAccelerationStructuresKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdBuildAccelerationStructuresIndirectKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyAccelerationStructureToMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCopyMemoryToAccelerationStructureKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkWriteAccelerationStructuresPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyAccelerationStructureKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyAccelerationStructureToMemoryKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdCopyMemoryToAccelerationStructureKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetAccelerationStructureDeviceAddressKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdWriteAccelerationStructuresPropertiesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetDeviceAccelerationStructureCompatibilityKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetAccelerationStructureBuildSizesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdTraceRaysKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCreateRayTracingPipelinesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRayTracingCaptureReplayShaderGroupHandlesKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdTraceRaysIndirectKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkGetRayTracingShaderGroupStackSizeKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdSetRayTracingPipelineStackSizeKHR& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksIndirectEXT& wrapper) { Emit(wrapper); }
    virtual void Receive(Decoded_vkCmdDrawMeshTasksIndirectCountEXT& wrapper) { Emit(wrapper); }

  protected:
    explicit VulkanStage(StageKind kind) : kind_(kind) {}

    // Passes wrapper to each Const receiver in order, then to the Proc receiver when one is set. Overload
    // resolution selects the Receive of the wrapper's command. Defined in decode/vulkan_stage.h.
    template <typename Wrapper>
    void Emit(Wrapper& wrapper);

  private:
    const StageKind           kind_;
    VulkanStage*              next_{ nullptr };
    std::vector<VulkanStage*> const_next_;
};

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_GENERATED_VULKAN_STAGE_H
