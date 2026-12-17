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

#ifndef  GFXRECON_GENERATED_VULKAN_COMMAND_DECODERS_H
#define  GFXRECON_GENERATED_VULKAN_COMMAND_DECODERS_H

#include "decode/custom_vulkan_struct_decoders.h"
#include "decode/decoded_command_base.h"
#include "decode/handle_pointer_decoder.h"
#include "decode/pointer_decoder.h"
#include "decode/string_array_decoder.h"
#include "decode/string_decoder.h"
#include "decode/struct_pointer_decoder.h"
#include "decode/vulkan_pnext_node.h"
#include "format/format.h"
#include "generated/generated_vulkan_schema_types.h"
#include "generated/generated_vulkan_struct_decoders.h"
#include "util/defines.h"

#include "vulkan/vulkan.h"
#include "vk_video/vulkan_video_codec_h264std.h"
#include "vk_video/vulkan_video_codec_h264std_decode.h"
#include "vk_video/vulkan_video_codec_h264std_encode.h"
#include "vk_video/vulkan_video_codec_h265std.h"
#include "vk_video/vulkan_video_codec_h265std_decode.h"
#include "vk_video/vulkan_video_codec_h265std_encode.h"
#include "vk_video/vulkan_video_codecs_common.h"

GFXRECON_BEGIN_NAMESPACE(gfxrecon)
GFXRECON_BEGIN_NAMESPACE(decode)

// The Decoded_ wrapper of every command with a Schema: the store the command decodes into. DecodedCommandBase
// holds decoded_value, which points at the command API element's Arguments, and call_info. The wrapper adds
// decoded_result for a command that returns a value, and a member for each parameter that is not a
// schema::SimpleValueField, with the type the command's args:: structure declares for it: a handle's
// format::HandleId, a generic handle's uint64_t, a decoder, or a recorded address. A StructPointerDecoder is a
// pointer, which the walk allocates, as a structure's wrapper holds it. A SimpleValueField is held in
// Arguments alone. DecodedCommandToArgs, in decode/vulkan_decode_action.h, builds the args:: structure.
// The commands are every command but those framework/generated/khronos_generators/vulkan_generators/
// blacklists.json "functions-all" lists, plus those its "functions-all-except-schema" lists.

struct Decoded_vkCreateInstance : DecodedCommandBase<schema::vulkan::api_elements::vkCreateInstance>
{
    VkResult decoded_result;
    StructPointerDecoder<Decoded_VkInstanceCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkInstance> pInstance;
};

struct Decoded_vkDestroyInstance : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyInstance>
{
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkEnumeratePhysicalDevices : DecodedCommandBase<schema::vulkan::api_elements::vkEnumeratePhysicalDevices>
{
    VkResult decoded_result;
    format::HandleId instance;
    PointerDecoder<uint32_t> pPhysicalDeviceCount;
    HandlePointerDecoder<VkPhysicalDevice> pPhysicalDevices;
};

struct Decoded_vkGetPhysicalDeviceFeatures : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFeatures>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceFeatures>* pFeatures{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceFormatProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFormatProperties>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkFormatProperties>* pFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceImageFormatProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceImageFormatProperties>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkImageFormatProperties>* pImageFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceProperties>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceProperties>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyProperties>
{
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pQueueFamilyPropertyCount;
    StructPointerDecoder<Decoded_VkQueueFamilyProperties>* pQueueFamilyProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceMemoryProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceMemoryProperties>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceMemoryProperties>* pMemoryProperties{ nullptr };
};

struct Decoded_vkCreateDevice : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDevice>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkDeviceCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDevice> pDevice;
};

struct Decoded_vkDestroyDevice : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDevice>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetDeviceQueue : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceQueue>
{
    format::HandleId device;
    HandlePointerDecoder<VkQueue> pQueue;
};

struct Decoded_vkQueueSubmit : DecodedCommandBase<schema::vulkan::api_elements::vkQueueSubmit>
{
    VkResult decoded_result;
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkSubmitInfo>* pSubmits{ nullptr };
    format::HandleId fence;
};

struct Decoded_vkQueueWaitIdle : DecodedCommandBase<schema::vulkan::api_elements::vkQueueWaitIdle>
{
    VkResult decoded_result;
    format::HandleId queue;
};

struct Decoded_vkDeviceWaitIdle : DecodedCommandBase<schema::vulkan::api_elements::vkDeviceWaitIdle>
{
    VkResult decoded_result;
    format::HandleId device;
};

struct Decoded_vkAllocateMemory : DecodedCommandBase<schema::vulkan::api_elements::vkAllocateMemory>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryAllocateInfo>* pAllocateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDeviceMemory> pMemory;
};

struct Decoded_vkFreeMemory : DecodedCommandBase<schema::vulkan::api_elements::vkFreeMemory>
{
    format::HandleId device;
    format::HandleId memory;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkMapMemory : DecodedCommandBase<schema::vulkan::api_elements::vkMapMemory>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId memory;
    PointerDecoder<uint64_t, void*> ppData;
};

struct Decoded_vkUnmapMemory : DecodedCommandBase<schema::vulkan::api_elements::vkUnmapMemory>
{
    format::HandleId device;
    format::HandleId memory;
};

struct Decoded_vkFlushMappedMemoryRanges : DecodedCommandBase<schema::vulkan::api_elements::vkFlushMappedMemoryRanges>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMappedMemoryRange>* pMemoryRanges{ nullptr };
};

struct Decoded_vkInvalidateMappedMemoryRanges : DecodedCommandBase<schema::vulkan::api_elements::vkInvalidateMappedMemoryRanges>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMappedMemoryRange>* pMemoryRanges{ nullptr };
};

struct Decoded_vkGetDeviceMemoryCommitment : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceMemoryCommitment>
{
    format::HandleId device;
    format::HandleId memory;
    PointerDecoder<VkDeviceSize> pCommittedMemoryInBytes;
};

struct Decoded_vkBindBufferMemory : DecodedCommandBase<schema::vulkan::api_elements::vkBindBufferMemory>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId buffer;
    format::HandleId memory;
};

struct Decoded_vkBindImageMemory : DecodedCommandBase<schema::vulkan::api_elements::vkBindImageMemory>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId image;
    format::HandleId memory;
};

struct Decoded_vkGetBufferMemoryRequirements : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferMemoryRequirements>
{
    format::HandleId device;
    format::HandleId buffer;
    StructPointerDecoder<Decoded_VkMemoryRequirements>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetImageMemoryRequirements : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageMemoryRequirements>
{
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkMemoryRequirements>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetImageSparseMemoryRequirements : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSparseMemoryRequirements>
{
    format::HandleId device;
    format::HandleId image;
    PointerDecoder<uint32_t> pSparseMemoryRequirementCount;
    StructPointerDecoder<Decoded_VkSparseImageMemoryRequirements>* pSparseMemoryRequirements{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSparseImageFormatProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSparseImageFormatProperties>
{
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkSparseImageFormatProperties>* pProperties{ nullptr };
};

struct Decoded_vkQueueBindSparse : DecodedCommandBase<schema::vulkan::api_elements::vkQueueBindSparse>
{
    VkResult decoded_result;
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkBindSparseInfo>* pBindInfo{ nullptr };
    format::HandleId fence;
};

struct Decoded_vkCreateFence : DecodedCommandBase<schema::vulkan::api_elements::vkCreateFence>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkFenceCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkFence> pFence;
};

struct Decoded_vkDestroyFence : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyFence>
{
    format::HandleId device;
    format::HandleId fence;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkResetFences : DecodedCommandBase<schema::vulkan::api_elements::vkResetFences>
{
    VkResult decoded_result;
    format::HandleId device;
    HandlePointerDecoder<VkFence> pFences;
};

struct Decoded_vkGetFenceStatus : DecodedCommandBase<schema::vulkan::api_elements::vkGetFenceStatus>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId fence;
};

struct Decoded_vkWaitForFences : DecodedCommandBase<schema::vulkan::api_elements::vkWaitForFences>
{
    VkResult decoded_result;
    format::HandleId device;
    HandlePointerDecoder<VkFence> pFences;
};

struct Decoded_vkCreateSemaphore : DecodedCommandBase<schema::vulkan::api_elements::vkCreateSemaphore>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSemaphore> pSemaphore;
};

struct Decoded_vkDestroySemaphore : DecodedCommandBase<schema::vulkan::api_elements::vkDestroySemaphore>
{
    format::HandleId device;
    format::HandleId semaphore;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateQueryPool : DecodedCommandBase<schema::vulkan::api_elements::vkCreateQueryPool>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkQueryPoolCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkQueryPool> pQueryPool;
};

struct Decoded_vkDestroyQueryPool : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyQueryPool>
{
    format::HandleId device;
    format::HandleId queryPool;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetQueryPoolResults : DecodedCommandBase<schema::vulkan::api_elements::vkGetQueryPoolResults>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId queryPool;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCreateBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCreateBuffer>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkBuffer> pBuffer;
};

struct Decoded_vkDestroyBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyBuffer>
{
    format::HandleId device;
    format::HandleId buffer;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateImage : DecodedCommandBase<schema::vulkan::api_elements::vkCreateImage>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkImage> pImage;
};

struct Decoded_vkDestroyImage : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyImage>
{
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetImageSubresourceLayout : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSubresourceLayout>
{
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkImageSubresource>* pSubresource{ nullptr };
    StructPointerDecoder<Decoded_VkSubresourceLayout>* pLayout{ nullptr };
};

struct Decoded_vkCreateImageView : DecodedCommandBase<schema::vulkan::api_elements::vkCreateImageView>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageViewCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkImageView> pView;
};

struct Decoded_vkDestroyImageView : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyImageView>
{
    format::HandleId device;
    format::HandleId imageView;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateCommandPool : DecodedCommandBase<schema::vulkan::api_elements::vkCreateCommandPool>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCommandPoolCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkCommandPool> pCommandPool;
};

struct Decoded_vkDestroyCommandPool : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyCommandPool>
{
    format::HandleId device;
    format::HandleId commandPool;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkResetCommandPool : DecodedCommandBase<schema::vulkan::api_elements::vkResetCommandPool>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId commandPool;
};

struct Decoded_vkAllocateCommandBuffers : DecodedCommandBase<schema::vulkan::api_elements::vkAllocateCommandBuffers>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCommandBufferAllocateInfo>* pAllocateInfo{ nullptr };
    HandlePointerDecoder<VkCommandBuffer> pCommandBuffers;
};

struct Decoded_vkFreeCommandBuffers : DecodedCommandBase<schema::vulkan::api_elements::vkFreeCommandBuffers>
{
    format::HandleId device;
    format::HandleId commandPool;
    HandlePointerDecoder<VkCommandBuffer> pCommandBuffers;
};

struct Decoded_vkBeginCommandBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkBeginCommandBuffer>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCommandBufferBeginInfo>* pBeginInfo{ nullptr };
};

struct Decoded_vkEndCommandBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkEndCommandBuffer>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
};

struct Decoded_vkResetCommandBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkResetCommandBuffer>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdCopyBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyBuffer>
{
    format::HandleId commandBuffer;
    format::HandleId srcBuffer;
    format::HandleId dstBuffer;
    StructPointerDecoder<Decoded_VkBufferCopy>* pRegions{ nullptr };
};

struct Decoded_vkCmdCopyImage : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImage>
{
    format::HandleId commandBuffer;
    format::HandleId srcImage;
    format::HandleId dstImage;
    StructPointerDecoder<Decoded_VkImageCopy>* pRegions{ nullptr };
};

struct Decoded_vkCmdCopyBufferToImage : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyBufferToImage>
{
    format::HandleId commandBuffer;
    format::HandleId srcBuffer;
    format::HandleId dstImage;
    StructPointerDecoder<Decoded_VkBufferImageCopy>* pRegions{ nullptr };
};

struct Decoded_vkCmdCopyImageToBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImageToBuffer>
{
    format::HandleId commandBuffer;
    format::HandleId srcImage;
    format::HandleId dstBuffer;
    StructPointerDecoder<Decoded_VkBufferImageCopy>* pRegions{ nullptr };
};

struct Decoded_vkCmdUpdateBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCmdUpdateBuffer>
{
    format::HandleId commandBuffer;
    format::HandleId dstBuffer;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdFillBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCmdFillBuffer>
{
    format::HandleId commandBuffer;
    format::HandleId dstBuffer;
};

struct Decoded_vkCmdPipelineBarrier : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPipelineBarrier>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkMemoryBarrier>* pMemoryBarriers{ nullptr };
    StructPointerDecoder<Decoded_VkBufferMemoryBarrier>* pBufferMemoryBarriers{ nullptr };
    StructPointerDecoder<Decoded_VkImageMemoryBarrier>* pImageMemoryBarriers{ nullptr };
};

struct Decoded_vkCmdBeginQuery : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginQuery>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkCmdEndQuery : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndQuery>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkCmdResetQueryPool : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResetQueryPool>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkCmdWriteTimestamp : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteTimestamp>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkCmdCopyQueryPoolResults : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyQueryPoolResults>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
    format::HandleId dstBuffer;
};

struct Decoded_vkCmdExecuteCommands : DecodedCommandBase<schema::vulkan::api_elements::vkCmdExecuteCommands>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkCommandBuffer> pCommandBuffers;
};

struct Decoded_vkCreateEvent : DecodedCommandBase<schema::vulkan::api_elements::vkCreateEvent>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkEventCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkEvent> pEvent;
};

struct Decoded_vkDestroyEvent : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyEvent>
{
    format::HandleId device;
    format::HandleId event;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetEventStatus : DecodedCommandBase<schema::vulkan::api_elements::vkGetEventStatus>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId event;
};

struct Decoded_vkSetEvent : DecodedCommandBase<schema::vulkan::api_elements::vkSetEvent>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId event;
};

struct Decoded_vkResetEvent : DecodedCommandBase<schema::vulkan::api_elements::vkResetEvent>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId event;
};

struct Decoded_vkCreateBufferView : DecodedCommandBase<schema::vulkan::api_elements::vkCreateBufferView>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferViewCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkBufferView> pView;
};

struct Decoded_vkDestroyBufferView : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyBufferView>
{
    format::HandleId device;
    format::HandleId bufferView;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateShaderModule : DecodedCommandBase<schema::vulkan::api_elements::vkCreateShaderModule>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkShaderModuleCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkShaderModule> pShaderModule;
};

struct Decoded_vkDestroyShaderModule : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyShaderModule>
{
    format::HandleId device;
    format::HandleId shaderModule;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreatePipelineCache : DecodedCommandBase<schema::vulkan::api_elements::vkCreatePipelineCache>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineCacheCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipelineCache> pPipelineCache;
};

struct Decoded_vkDestroyPipelineCache : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyPipelineCache>
{
    format::HandleId device;
    format::HandleId pipelineCache;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetPipelineCacheData : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineCacheData>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipelineCache;
    PointerDecoder<size_t> pDataSize;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkMergePipelineCaches : DecodedCommandBase<schema::vulkan::api_elements::vkMergePipelineCaches>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId dstCache;
    HandlePointerDecoder<VkPipelineCache> pSrcCaches;
};

struct Decoded_vkCreateComputePipelines : DecodedCommandBase<schema::vulkan::api_elements::vkCreateComputePipelines>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipelineCache;
    StructPointerDecoder<Decoded_VkComputePipelineCreateInfo>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipeline> pPipelines;
};

struct Decoded_vkDestroyPipeline : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyPipeline>
{
    format::HandleId device;
    format::HandleId pipeline;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreatePipelineLayout : DecodedCommandBase<schema::vulkan::api_elements::vkCreatePipelineLayout>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineLayoutCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipelineLayout> pPipelineLayout;
};

struct Decoded_vkDestroyPipelineLayout : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyPipelineLayout>
{
    format::HandleId device;
    format::HandleId pipelineLayout;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateSampler : DecodedCommandBase<schema::vulkan::api_elements::vkCreateSampler>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSamplerCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSampler> pSampler;
};

struct Decoded_vkDestroySampler : DecodedCommandBase<schema::vulkan::api_elements::vkDestroySampler>
{
    format::HandleId device;
    format::HandleId sampler;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateDescriptorSetLayout : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDescriptorSetLayout>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorSetLayoutCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDescriptorSetLayout> pSetLayout;
};

struct Decoded_vkDestroyDescriptorSetLayout : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDescriptorSetLayout>
{
    format::HandleId device;
    format::HandleId descriptorSetLayout;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateDescriptorPool : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDescriptorPool>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorPoolCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDescriptorPool> pDescriptorPool;
};

struct Decoded_vkDestroyDescriptorPool : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDescriptorPool>
{
    format::HandleId device;
    format::HandleId descriptorPool;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkResetDescriptorPool : DecodedCommandBase<schema::vulkan::api_elements::vkResetDescriptorPool>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId descriptorPool;
};

struct Decoded_vkAllocateDescriptorSets : DecodedCommandBase<schema::vulkan::api_elements::vkAllocateDescriptorSets>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorSetAllocateInfo>* pAllocateInfo{ nullptr };
    HandlePointerDecoder<VkDescriptorSet> pDescriptorSets;
};

struct Decoded_vkFreeDescriptorSets : DecodedCommandBase<schema::vulkan::api_elements::vkFreeDescriptorSets>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId descriptorPool;
    HandlePointerDecoder<VkDescriptorSet> pDescriptorSets;
};

struct Decoded_vkUpdateDescriptorSets : DecodedCommandBase<schema::vulkan::api_elements::vkUpdateDescriptorSets>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkWriteDescriptorSet>* pDescriptorWrites{ nullptr };
    StructPointerDecoder<Decoded_VkCopyDescriptorSet>* pDescriptorCopies{ nullptr };
};

struct Decoded_vkCmdBindPipeline : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindPipeline>
{
    format::HandleId commandBuffer;
    format::HandleId pipeline;
};

struct Decoded_vkCmdBindDescriptorSets : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindDescriptorSets>
{
    format::HandleId commandBuffer;
    format::HandleId layout;
    HandlePointerDecoder<VkDescriptorSet> pDescriptorSets;
    PointerDecoder<uint32_t> pDynamicOffsets;
};

struct Decoded_vkCmdClearColorImage : DecodedCommandBase<schema::vulkan::api_elements::vkCmdClearColorImage>
{
    format::HandleId commandBuffer;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkClearColorValue>* pColor{ nullptr };
    StructPointerDecoder<Decoded_VkImageSubresourceRange>* pRanges{ nullptr };
};

struct Decoded_vkCmdDispatch : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatch>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDispatchIndirect : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatchIndirect>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkCmdSetEvent : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetEvent>
{
    format::HandleId commandBuffer;
    format::HandleId event;
};

struct Decoded_vkCmdResetEvent : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResetEvent>
{
    format::HandleId commandBuffer;
    format::HandleId event;
};

struct Decoded_vkCmdWaitEvents : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWaitEvents>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkEvent> pEvents;
    StructPointerDecoder<Decoded_VkMemoryBarrier>* pMemoryBarriers{ nullptr };
    StructPointerDecoder<Decoded_VkBufferMemoryBarrier>* pBufferMemoryBarriers{ nullptr };
    StructPointerDecoder<Decoded_VkImageMemoryBarrier>* pImageMemoryBarriers{ nullptr };
};

struct Decoded_vkCmdPushConstants : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushConstants>
{
    format::HandleId commandBuffer;
    format::HandleId layout;
    PointerDecoder<uint8_t> pValues;
};

struct Decoded_vkCreateGraphicsPipelines : DecodedCommandBase<schema::vulkan::api_elements::vkCreateGraphicsPipelines>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipelineCache;
    StructPointerDecoder<Decoded_VkGraphicsPipelineCreateInfo>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipeline> pPipelines;
};

struct Decoded_vkCreateFramebuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCreateFramebuffer>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkFramebufferCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkFramebuffer> pFramebuffer;
};

struct Decoded_vkDestroyFramebuffer : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyFramebuffer>
{
    format::HandleId device;
    format::HandleId framebuffer;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateRenderPass : DecodedCommandBase<schema::vulkan::api_elements::vkCreateRenderPass>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkRenderPassCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkRenderPass> pRenderPass;
};

struct Decoded_vkDestroyRenderPass : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyRenderPass>
{
    format::HandleId device;
    format::HandleId renderPass;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetRenderAreaGranularity : DecodedCommandBase<schema::vulkan::api_elements::vkGetRenderAreaGranularity>
{
    format::HandleId device;
    format::HandleId renderPass;
    StructPointerDecoder<Decoded_VkExtent2D>* pGranularity{ nullptr };
};

struct Decoded_vkCmdSetViewport : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewport>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkViewport>* pViewports{ nullptr };
};

struct Decoded_vkCmdSetScissor : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetScissor>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRect2D>* pScissors{ nullptr };
};

struct Decoded_vkCmdSetLineWidth : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLineWidth>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthBias : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBias>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetBlendConstants : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetBlendConstants>
{
    format::HandleId commandBuffer;
    PointerDecoder<float> blendConstants;
};

struct Decoded_vkCmdSetDepthBounds : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBounds>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilCompareMask : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilCompareMask>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilWriteMask : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilWriteMask>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilReference : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilReference>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdBindIndexBuffer : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindIndexBuffer>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkCmdBindVertexBuffers : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindVertexBuffers>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkBuffer> pBuffers;
    PointerDecoder<VkDeviceSize> pOffsets;
};

struct Decoded_vkCmdDraw : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDraw>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDrawIndexed : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexed>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDrawIndirect : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirect>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkCmdDrawIndexedIndirect : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexedIndirect>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkCmdBlitImage : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBlitImage>
{
    format::HandleId commandBuffer;
    format::HandleId srcImage;
    format::HandleId dstImage;
    StructPointerDecoder<Decoded_VkImageBlit>* pRegions{ nullptr };
};

struct Decoded_vkCmdClearDepthStencilImage : DecodedCommandBase<schema::vulkan::api_elements::vkCmdClearDepthStencilImage>
{
    format::HandleId commandBuffer;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkClearDepthStencilValue>* pDepthStencil{ nullptr };
    StructPointerDecoder<Decoded_VkImageSubresourceRange>* pRanges{ nullptr };
};

struct Decoded_vkCmdClearAttachments : DecodedCommandBase<schema::vulkan::api_elements::vkCmdClearAttachments>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkClearAttachment>* pAttachments{ nullptr };
    StructPointerDecoder<Decoded_VkClearRect>* pRects{ nullptr };
};

struct Decoded_vkCmdResolveImage : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResolveImage>
{
    format::HandleId commandBuffer;
    format::HandleId srcImage;
    format::HandleId dstImage;
    StructPointerDecoder<Decoded_VkImageResolve>* pRegions{ nullptr };
};

struct Decoded_vkCmdBeginRenderPass : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginRenderPass>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderPassBeginInfo>* pRenderPassBegin{ nullptr };
};

struct Decoded_vkCmdNextSubpass : DecodedCommandBase<schema::vulkan::api_elements::vkCmdNextSubpass>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdEndRenderPass : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRenderPass>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkBindBufferMemory2 : DecodedCommandBase<schema::vulkan::api_elements::vkBindBufferMemory2>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindBufferMemoryInfo>* pBindInfos{ nullptr };
};

struct Decoded_vkBindImageMemory2 : DecodedCommandBase<schema::vulkan::api_elements::vkBindImageMemory2>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindImageMemoryInfo>* pBindInfos{ nullptr };
};

struct Decoded_vkGetDeviceGroupPeerMemoryFeatures : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceGroupPeerMemoryFeatures>
{
    format::HandleId device;
    PointerDecoder<VkPeerMemoryFeatureFlags> pPeerMemoryFeatures;
};

struct Decoded_vkCmdSetDeviceMask : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDeviceMask>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkEnumeratePhysicalDeviceGroups : DecodedCommandBase<schema::vulkan::api_elements::vkEnumeratePhysicalDeviceGroups>
{
    VkResult decoded_result;
    format::HandleId instance;
    PointerDecoder<uint32_t> pPhysicalDeviceGroupCount;
    StructPointerDecoder<Decoded_VkPhysicalDeviceGroupProperties>* pPhysicalDeviceGroupProperties{ nullptr };
};

struct Decoded_vkGetImageMemoryRequirements2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageMemoryRequirements2>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageMemoryRequirementsInfo2>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetBufferMemoryRequirements2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferMemoryRequirements2>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferMemoryRequirementsInfo2>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetImageSparseMemoryRequirements2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSparseMemoryRequirements2>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageSparseMemoryRequirementsInfo2>* pInfo{ nullptr };
    PointerDecoder<uint32_t> pSparseMemoryRequirementCount;
    StructPointerDecoder<Decoded_VkSparseImageMemoryRequirements2>* pSparseMemoryRequirements{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceFeatures2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFeatures2>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceFeatures2>* pFeatures{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceProperties2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceProperties2>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceProperties2>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceFormatProperties2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFormatProperties2>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkFormatProperties2>* pFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceImageFormatProperties2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceImageFormatProperties2>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceImageFormatInfo2>* pImageFormatInfo{ nullptr };
    StructPointerDecoder<Decoded_VkImageFormatProperties2>* pImageFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyProperties2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyProperties2>
{
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pQueueFamilyPropertyCount;
    StructPointerDecoder<Decoded_VkQueueFamilyProperties2>* pQueueFamilyProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceMemoryProperties2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceMemoryProperties2>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceMemoryProperties2>* pMemoryProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSparseImageFormatProperties2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSparseImageFormatProperties2>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceSparseImageFormatInfo2>* pFormatInfo{ nullptr };
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkSparseImageFormatProperties2>* pProperties{ nullptr };
};

struct Decoded_vkTrimCommandPool : DecodedCommandBase<schema::vulkan::api_elements::vkTrimCommandPool>
{
    format::HandleId device;
    format::HandleId commandPool;
};

struct Decoded_vkGetDeviceQueue2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceQueue2>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceQueueInfo2>* pQueueInfo{ nullptr };
    HandlePointerDecoder<VkQueue> pQueue;
};

struct Decoded_vkGetPhysicalDeviceExternalBufferProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalBufferProperties>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalBufferInfo>* pExternalBufferInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalBufferProperties>* pExternalBufferProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceExternalFenceProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalFenceProperties>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalFenceInfo>* pExternalFenceInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalFenceProperties>* pExternalFenceProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceExternalSemaphoreProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalSemaphoreProperties>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalSemaphoreInfo>* pExternalSemaphoreInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalSemaphoreProperties>* pExternalSemaphoreProperties{ nullptr };
};

struct Decoded_vkCmdDispatchBase : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatchBase>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCreateDescriptorUpdateTemplate : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDescriptorUpdateTemplate>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorUpdateTemplateCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDescriptorUpdateTemplate> pDescriptorUpdateTemplate;
};

struct Decoded_vkDestroyDescriptorUpdateTemplate : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDescriptorUpdateTemplate>
{
    format::HandleId device;
    format::HandleId descriptorUpdateTemplate;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetDescriptorSetLayoutSupport : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorSetLayoutSupport>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorSetLayoutCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkDescriptorSetLayoutSupport>* pSupport{ nullptr };
};

struct Decoded_vkCreateSamplerYcbcrConversion : DecodedCommandBase<schema::vulkan::api_elements::vkCreateSamplerYcbcrConversion>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSamplerYcbcrConversionCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSamplerYcbcrConversion> pYcbcrConversion;
};

struct Decoded_vkDestroySamplerYcbcrConversion : DecodedCommandBase<schema::vulkan::api_elements::vkDestroySamplerYcbcrConversion>
{
    format::HandleId device;
    format::HandleId ycbcrConversion;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkResetQueryPool : DecodedCommandBase<schema::vulkan::api_elements::vkResetQueryPool>
{
    format::HandleId device;
    format::HandleId queryPool;
};

struct Decoded_vkGetSemaphoreCounterValue : DecodedCommandBase<schema::vulkan::api_elements::vkGetSemaphoreCounterValue>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId semaphore;
    PointerDecoder<uint64_t> pValue;
};

struct Decoded_vkWaitSemaphores : DecodedCommandBase<schema::vulkan::api_elements::vkWaitSemaphores>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreWaitInfo>* pWaitInfo{ nullptr };
};

struct Decoded_vkSignalSemaphore : DecodedCommandBase<schema::vulkan::api_elements::vkSignalSemaphore>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreSignalInfo>* pSignalInfo{ nullptr };
};

struct Decoded_vkGetBufferDeviceAddress : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferDeviceAddress>
{
    VkDeviceAddress decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferDeviceAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkGetBufferOpaqueCaptureAddress : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferOpaqueCaptureAddress>
{
    uint64_t decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferDeviceAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkGetDeviceMemoryOpaqueCaptureAddress : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceMemoryOpaqueCaptureAddress>
{
    uint64_t decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceMemoryOpaqueCaptureAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkCmdDrawIndirectCount : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirectCount>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkCmdDrawIndexedIndirectCount : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexedIndirectCount>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkCreateRenderPass2 : DecodedCommandBase<schema::vulkan::api_elements::vkCreateRenderPass2>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkRenderPassCreateInfo2>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkRenderPass> pRenderPass;
};

struct Decoded_vkCmdBeginRenderPass2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginRenderPass2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderPassBeginInfo>* pRenderPassBegin{ nullptr };
    StructPointerDecoder<Decoded_VkSubpassBeginInfo>* pSubpassBeginInfo{ nullptr };
};

struct Decoded_vkCmdNextSubpass2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdNextSubpass2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkSubpassBeginInfo>* pSubpassBeginInfo{ nullptr };
    StructPointerDecoder<Decoded_VkSubpassEndInfo>* pSubpassEndInfo{ nullptr };
};

struct Decoded_vkCmdEndRenderPass2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRenderPass2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkSubpassEndInfo>* pSubpassEndInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceToolProperties : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceToolProperties>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pToolCount;
    StructPointerDecoder<Decoded_VkPhysicalDeviceToolProperties>* pToolProperties{ nullptr };
};

struct Decoded_vkCreatePrivateDataSlot : DecodedCommandBase<schema::vulkan::api_elements::vkCreatePrivateDataSlot>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPrivateDataSlotCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPrivateDataSlot> pPrivateDataSlot;
};

struct Decoded_vkDestroyPrivateDataSlot : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyPrivateDataSlot>
{
    format::HandleId device;
    format::HandleId privateDataSlot;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkSetPrivateData : DecodedCommandBase<schema::vulkan::api_elements::vkSetPrivateData>
{
    VkResult decoded_result;
    format::HandleId device;
    uint64_t objectHandle;
    format::HandleId privateDataSlot;
};

struct Decoded_vkGetPrivateData : DecodedCommandBase<schema::vulkan::api_elements::vkGetPrivateData>
{
    format::HandleId device;
    uint64_t objectHandle;
    format::HandleId privateDataSlot;
    PointerDecoder<uint64_t> pData;
};

struct Decoded_vkCmdPipelineBarrier2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPipelineBarrier2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDependencyInfo>* pDependencyInfo{ nullptr };
};

struct Decoded_vkCmdWriteTimestamp2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteTimestamp2>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkQueueSubmit2 : DecodedCommandBase<schema::vulkan::api_elements::vkQueueSubmit2>
{
    VkResult decoded_result;
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkSubmitInfo2>* pSubmits{ nullptr };
    format::HandleId fence;
};

struct Decoded_vkCmdCopyBuffer2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyBuffer2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyBufferInfo2>* pCopyBufferInfo{ nullptr };
};

struct Decoded_vkCmdCopyImage2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImage2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyImageInfo2>* pCopyImageInfo{ nullptr };
};

struct Decoded_vkCmdCopyBufferToImage2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyBufferToImage2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyBufferToImageInfo2>* pCopyBufferToImageInfo{ nullptr };
};

struct Decoded_vkCmdCopyImageToBuffer2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImageToBuffer2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyImageToBufferInfo2>* pCopyImageToBufferInfo{ nullptr };
};

struct Decoded_vkGetDeviceBufferMemoryRequirements : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceBufferMemoryRequirements>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceBufferMemoryRequirements>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetDeviceImageMemoryRequirements : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceImageMemoryRequirements>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceImageMemoryRequirements>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetDeviceImageSparseMemoryRequirements : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceImageSparseMemoryRequirements>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceImageMemoryRequirements>* pInfo{ nullptr };
    PointerDecoder<uint32_t> pSparseMemoryRequirementCount;
    StructPointerDecoder<Decoded_VkSparseImageMemoryRequirements2>* pSparseMemoryRequirements{ nullptr };
};

struct Decoded_vkCmdSetEvent2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetEvent2>
{
    format::HandleId commandBuffer;
    format::HandleId event;
    StructPointerDecoder<Decoded_VkDependencyInfo>* pDependencyInfo{ nullptr };
};

struct Decoded_vkCmdResetEvent2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResetEvent2>
{
    format::HandleId commandBuffer;
    format::HandleId event;
};

struct Decoded_vkCmdWaitEvents2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWaitEvents2>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkEvent> pEvents;
    StructPointerDecoder<Decoded_VkDependencyInfo>* pDependencyInfos{ nullptr };
};

struct Decoded_vkCmdBlitImage2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBlitImage2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBlitImageInfo2>* pBlitImageInfo{ nullptr };
};

struct Decoded_vkCmdResolveImage2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResolveImage2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkResolveImageInfo2>* pResolveImageInfo{ nullptr };
};

struct Decoded_vkCmdBeginRendering : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginRendering>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingInfo>* pRenderingInfo{ nullptr };
};

struct Decoded_vkCmdEndRendering : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRendering>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetCullMode : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCullMode>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetFrontFace : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetFrontFace>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetPrimitiveTopology : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPrimitiveTopology>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetViewportWithCount : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewportWithCount>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkViewport>* pViewports{ nullptr };
};

struct Decoded_vkCmdSetScissorWithCount : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetScissorWithCount>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRect2D>* pScissors{ nullptr };
};

struct Decoded_vkCmdBindVertexBuffers2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindVertexBuffers2>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkBuffer> pBuffers;
    PointerDecoder<VkDeviceSize> pOffsets;
    PointerDecoder<VkDeviceSize> pSizes;
    PointerDecoder<VkDeviceSize> pStrides;
};

struct Decoded_vkCmdSetDepthTestEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthTestEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthWriteEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthWriteEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthCompareOp : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthCompareOp>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthBoundsTestEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBoundsTestEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilTestEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilTestEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilOp : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilOp>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetRasterizerDiscardEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRasterizerDiscardEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthBiasEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBiasEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetPrimitiveRestartEnable : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPrimitiveRestartEnable>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkMapMemory2 : DecodedCommandBase<schema::vulkan::api_elements::vkMapMemory2>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryMapInfo>* pMemoryMapInfo{ nullptr };
    PointerDecoder<uint64_t, void*> ppData;
};

struct Decoded_vkUnmapMemory2 : DecodedCommandBase<schema::vulkan::api_elements::vkUnmapMemory2>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryUnmapInfo>* pMemoryUnmapInfo{ nullptr };
};

struct Decoded_vkGetDeviceImageSubresourceLayout : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceImageSubresourceLayout>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceImageSubresourceInfo>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkSubresourceLayout2>* pLayout{ nullptr };
};

struct Decoded_vkGetImageSubresourceLayout2 : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSubresourceLayout2>
{
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkImageSubresource2>* pSubresource{ nullptr };
    StructPointerDecoder<Decoded_VkSubresourceLayout2>* pLayout{ nullptr };
};

struct Decoded_vkCopyMemoryToImage : DecodedCommandBase<schema::vulkan::api_elements::vkCopyMemoryToImage>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCopyMemoryToImageInfo>* pCopyMemoryToImageInfo{ nullptr };
};

struct Decoded_vkCopyImageToMemory : DecodedCommandBase<schema::vulkan::api_elements::vkCopyImageToMemory>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCopyImageToMemoryInfo>* pCopyImageToMemoryInfo{ nullptr };
};

struct Decoded_vkCopyImageToImage : DecodedCommandBase<schema::vulkan::api_elements::vkCopyImageToImage>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCopyImageToImageInfo>* pCopyImageToImageInfo{ nullptr };
};

struct Decoded_vkTransitionImageLayout : DecodedCommandBase<schema::vulkan::api_elements::vkTransitionImageLayout>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkHostImageLayoutTransitionInfo>* pTransitions{ nullptr };
};

struct Decoded_vkCmdPushDescriptorSet : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushDescriptorSet>
{
    format::HandleId commandBuffer;
    format::HandleId layout;
    StructPointerDecoder<Decoded_VkWriteDescriptorSet>* pDescriptorWrites{ nullptr };
};

struct Decoded_vkCmdBindDescriptorSets2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindDescriptorSets2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindDescriptorSetsInfo>* pBindDescriptorSetsInfo{ nullptr };
};

struct Decoded_vkCmdPushConstants2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushConstants2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPushConstantsInfo>* pPushConstantsInfo{ nullptr };
};

struct Decoded_vkCmdPushDescriptorSet2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushDescriptorSet2>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPushDescriptorSetInfo>* pPushDescriptorSetInfo{ nullptr };
};

struct Decoded_vkCmdSetLineStipple : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLineStipple>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdBindIndexBuffer2 : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindIndexBuffer2>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkGetRenderingAreaGranularity : DecodedCommandBase<schema::vulkan::api_elements::vkGetRenderingAreaGranularity>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkRenderingAreaInfo>* pRenderingAreaInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExtent2D>* pGranularity{ nullptr };
};

struct Decoded_vkCmdSetRenderingAttachmentLocations : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRenderingAttachmentLocations>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingAttachmentLocationInfo>* pLocationInfo{ nullptr };
};

struct Decoded_vkCmdSetRenderingInputAttachmentIndices : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRenderingInputAttachmentIndices>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingInputAttachmentIndexInfo>* pInputAttachmentIndexInfo{ nullptr };
};

struct Decoded_vkDestroySurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroySurfaceKHR>
{
    format::HandleId instance;
    format::HandleId surface;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSurfaceSupportKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfaceSupportKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId surface;
    PointerDecoder<VkBool32> pSupported;
};

struct Decoded_vkGetPhysicalDeviceSurfaceCapabilitiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfaceCapabilitiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId surface;
    StructPointerDecoder<Decoded_VkSurfaceCapabilitiesKHR>* pSurfaceCapabilities{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSurfaceFormatsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfaceFormatsKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId surface;
    PointerDecoder<uint32_t> pSurfaceFormatCount;
    StructPointerDecoder<Decoded_VkSurfaceFormatKHR>* pSurfaceFormats{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSurfacePresentModesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfacePresentModesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId surface;
    PointerDecoder<uint32_t> pPresentModeCount;
    PointerDecoder<VkPresentModeKHR> pPresentModes;
};

struct Decoded_vkCreateSwapchainKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateSwapchainKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSwapchainCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSwapchainKHR> pSwapchain;
};

struct Decoded_vkDestroySwapchainKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroySwapchainKHR>
{
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetSwapchainImagesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetSwapchainImagesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    PointerDecoder<uint32_t> pSwapchainImageCount;
    HandlePointerDecoder<VkImage> pSwapchainImages;
};

struct Decoded_vkAcquireNextImageKHR : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireNextImageKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    format::HandleId semaphore;
    format::HandleId fence;
    PointerDecoder<uint32_t> pImageIndex;
};

struct Decoded_vkQueuePresentKHR : DecodedCommandBase<schema::vulkan::api_elements::vkQueuePresentKHR>
{
    VkResult decoded_result;
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkPresentInfoKHR>* pPresentInfo{ nullptr };
};

struct Decoded_vkGetDeviceGroupPresentCapabilitiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceGroupPresentCapabilitiesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceGroupPresentCapabilitiesKHR>* pDeviceGroupPresentCapabilities{ nullptr };
};

struct Decoded_vkGetDeviceGroupSurfacePresentModesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceGroupSurfacePresentModesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId surface;
    PointerDecoder<VkDeviceGroupPresentModeFlagsKHR> pModes;
};

struct Decoded_vkGetPhysicalDevicePresentRectanglesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDevicePresentRectanglesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId surface;
    PointerDecoder<uint32_t> pRectCount;
    StructPointerDecoder<Decoded_VkRect2D>* pRects{ nullptr };
};

struct Decoded_vkAcquireNextImage2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireNextImage2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAcquireNextImageInfoKHR>* pAcquireInfo{ nullptr };
    PointerDecoder<uint32_t> pImageIndex;
};

struct Decoded_vkGetPhysicalDeviceDisplayPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceDisplayPropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkDisplayPropertiesKHR>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceDisplayPlanePropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceDisplayPlanePropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkDisplayPlanePropertiesKHR>* pProperties{ nullptr };
};

struct Decoded_vkGetDisplayPlaneSupportedDisplaysKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDisplayPlaneSupportedDisplaysKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pDisplayCount;
    HandlePointerDecoder<VkDisplayKHR> pDisplays;
};

struct Decoded_vkGetDisplayModePropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDisplayModePropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId display;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkDisplayModePropertiesKHR>* pProperties{ nullptr };
};

struct Decoded_vkCreateDisplayModeKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDisplayModeKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId display;
    StructPointerDecoder<Decoded_VkDisplayModeCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDisplayModeKHR> pMode;
};

struct Decoded_vkGetDisplayPlaneCapabilitiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDisplayPlaneCapabilitiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId mode;
    StructPointerDecoder<Decoded_VkDisplayPlaneCapabilitiesKHR>* pCapabilities{ nullptr };
};

struct Decoded_vkCreateDisplayPlaneSurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDisplayPlaneSurfaceKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkDisplaySurfaceCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkCreateSharedSwapchainsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateSharedSwapchainsKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSwapchainCreateInfoKHR>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSwapchainKHR> pSwapchains;
};

struct Decoded_vkCreateXlibSurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateXlibSurfaceKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkXlibSurfaceCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceXlibPresentationSupportKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceXlibPresentationSupportKHR>
{
    VkBool32 decoded_result;
    format::HandleId physicalDevice;
    uint64_t dpy;
};

struct Decoded_vkCreateXcbSurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateXcbSurfaceKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkXcbSurfaceCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceXcbPresentationSupportKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceXcbPresentationSupportKHR>
{
    VkBool32 decoded_result;
    format::HandleId physicalDevice;
    uint64_t connection;
};

struct Decoded_vkCreateWaylandSurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateWaylandSurfaceKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkWaylandSurfaceCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceWaylandPresentationSupportKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceWaylandPresentationSupportKHR>
{
    VkBool32 decoded_result;
    format::HandleId physicalDevice;
    uint64_t display;
};

struct Decoded_vkCreateAndroidSurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateAndroidSurfaceKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkAndroidSurfaceCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkCreateWin32SurfaceKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateWin32SurfaceKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkWin32SurfaceCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceWin32PresentationSupportKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceWin32PresentationSupportKHR>
{
    VkBool32 decoded_result;
    format::HandleId physicalDevice;
};

struct Decoded_vkGetPhysicalDeviceVideoCapabilitiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceVideoCapabilitiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkVideoProfileInfoKHR>* pVideoProfile{ nullptr };
    StructPointerDecoder<Decoded_VkVideoCapabilitiesKHR>* pCapabilities{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceVideoFormatPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceVideoFormatPropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceVideoFormatInfoKHR>* pVideoFormatInfo{ nullptr };
    PointerDecoder<uint32_t> pVideoFormatPropertyCount;
    StructPointerDecoder<Decoded_VkVideoFormatPropertiesKHR>* pVideoFormatProperties{ nullptr };
};

struct Decoded_vkCreateVideoSessionKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateVideoSessionKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkVideoSessionCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkVideoSessionKHR> pVideoSession;
};

struct Decoded_vkDestroyVideoSessionKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyVideoSessionKHR>
{
    format::HandleId device;
    format::HandleId videoSession;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetVideoSessionMemoryRequirementsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetVideoSessionMemoryRequirementsKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId videoSession;
    PointerDecoder<uint32_t> pMemoryRequirementsCount;
    StructPointerDecoder<Decoded_VkVideoSessionMemoryRequirementsKHR>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkBindVideoSessionMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkBindVideoSessionMemoryKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId videoSession;
    StructPointerDecoder<Decoded_VkBindVideoSessionMemoryInfoKHR>* pBindSessionMemoryInfos{ nullptr };
};

struct Decoded_vkCreateVideoSessionParametersKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateVideoSessionParametersKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkVideoSessionParametersCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkVideoSessionParametersKHR> pVideoSessionParameters;
};

struct Decoded_vkUpdateVideoSessionParametersKHR : DecodedCommandBase<schema::vulkan::api_elements::vkUpdateVideoSessionParametersKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId videoSessionParameters;
    StructPointerDecoder<Decoded_VkVideoSessionParametersUpdateInfoKHR>* pUpdateInfo{ nullptr };
};

struct Decoded_vkDestroyVideoSessionParametersKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyVideoSessionParametersKHR>
{
    format::HandleId device;
    format::HandleId videoSessionParameters;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCmdBeginVideoCodingKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginVideoCodingKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkVideoBeginCodingInfoKHR>* pBeginInfo{ nullptr };
};

struct Decoded_vkCmdEndVideoCodingKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndVideoCodingKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkVideoEndCodingInfoKHR>* pEndCodingInfo{ nullptr };
};

struct Decoded_vkCmdControlVideoCodingKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdControlVideoCodingKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkVideoCodingControlInfoKHR>* pCodingControlInfo{ nullptr };
};

struct Decoded_vkCmdDecodeVideoKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDecodeVideoKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkVideoDecodeInfoKHR>* pDecodeInfo{ nullptr };
};

struct Decoded_vkCmdBeginRenderingKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginRenderingKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingInfo>* pRenderingInfo{ nullptr };
};

struct Decoded_vkCmdEndRenderingKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRenderingKHR>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkGetPhysicalDeviceFeatures2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFeatures2KHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceFeatures2>* pFeatures{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceProperties2KHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceProperties2>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceFormatProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFormatProperties2KHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkFormatProperties2>* pFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceImageFormatProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceImageFormatProperties2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceImageFormatInfo2>* pImageFormatInfo{ nullptr };
    StructPointerDecoder<Decoded_VkImageFormatProperties2>* pImageFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyProperties2KHR>
{
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pQueueFamilyPropertyCount;
    StructPointerDecoder<Decoded_VkQueueFamilyProperties2>* pQueueFamilyProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceMemoryProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceMemoryProperties2KHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceMemoryProperties2>* pMemoryProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSparseImageFormatProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSparseImageFormatProperties2KHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceSparseImageFormatInfo2>* pFormatInfo{ nullptr };
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkSparseImageFormatProperties2>* pProperties{ nullptr };
};

struct Decoded_vkGetDeviceGroupPeerMemoryFeaturesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceGroupPeerMemoryFeaturesKHR>
{
    format::HandleId device;
    PointerDecoder<VkPeerMemoryFeatureFlags> pPeerMemoryFeatures;
};

struct Decoded_vkCmdSetDeviceMaskKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDeviceMaskKHR>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDispatchBaseKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatchBaseKHR>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkTrimCommandPoolKHR : DecodedCommandBase<schema::vulkan::api_elements::vkTrimCommandPoolKHR>
{
    format::HandleId device;
    format::HandleId commandPool;
};

struct Decoded_vkEnumeratePhysicalDeviceGroupsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkEnumeratePhysicalDeviceGroupsKHR>
{
    VkResult decoded_result;
    format::HandleId instance;
    PointerDecoder<uint32_t> pPhysicalDeviceGroupCount;
    StructPointerDecoder<Decoded_VkPhysicalDeviceGroupProperties>* pPhysicalDeviceGroupProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceExternalBufferPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalBufferPropertiesKHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalBufferInfo>* pExternalBufferInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalBufferProperties>* pExternalBufferProperties{ nullptr };
};

struct Decoded_vkGetMemoryWin32HandleKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryWin32HandleKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryGetWin32HandleInfoKHR>* pGetWin32HandleInfo{ nullptr };
    PointerDecoder<uint64_t, void*> pHandle;
};

struct Decoded_vkGetMemoryWin32HandlePropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryWin32HandlePropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    uint64_t handle;
    StructPointerDecoder<Decoded_VkMemoryWin32HandlePropertiesKHR>* pMemoryWin32HandleProperties{ nullptr };
};

struct Decoded_vkGetMemoryFdKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryFdKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryGetFdInfoKHR>* pGetFdInfo{ nullptr };
    PointerDecoder<int> pFd;
};

struct Decoded_vkGetMemoryFdPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryFdPropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryFdPropertiesKHR>* pMemoryFdProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceExternalSemaphorePropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalSemaphorePropertiesKHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalSemaphoreInfo>* pExternalSemaphoreInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalSemaphoreProperties>* pExternalSemaphoreProperties{ nullptr };
};

struct Decoded_vkImportSemaphoreWin32HandleKHR : DecodedCommandBase<schema::vulkan::api_elements::vkImportSemaphoreWin32HandleKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImportSemaphoreWin32HandleInfoKHR>* pImportSemaphoreWin32HandleInfo{ nullptr };
};

struct Decoded_vkGetSemaphoreWin32HandleKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetSemaphoreWin32HandleKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreGetWin32HandleInfoKHR>* pGetWin32HandleInfo{ nullptr };
    PointerDecoder<uint64_t, void*> pHandle;
};

struct Decoded_vkImportSemaphoreFdKHR : DecodedCommandBase<schema::vulkan::api_elements::vkImportSemaphoreFdKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImportSemaphoreFdInfoKHR>* pImportSemaphoreFdInfo{ nullptr };
};

struct Decoded_vkGetSemaphoreFdKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetSemaphoreFdKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreGetFdInfoKHR>* pGetFdInfo{ nullptr };
    PointerDecoder<int> pFd;
};

struct Decoded_vkCmdPushDescriptorSetKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushDescriptorSetKHR>
{
    format::HandleId commandBuffer;
    format::HandleId layout;
    StructPointerDecoder<Decoded_VkWriteDescriptorSet>* pDescriptorWrites{ nullptr };
};

struct Decoded_vkCreateDescriptorUpdateTemplateKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDescriptorUpdateTemplateKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorUpdateTemplateCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDescriptorUpdateTemplate> pDescriptorUpdateTemplate;
};

struct Decoded_vkDestroyDescriptorUpdateTemplateKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDescriptorUpdateTemplateKHR>
{
    format::HandleId device;
    format::HandleId descriptorUpdateTemplate;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateRenderPass2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateRenderPass2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkRenderPassCreateInfo2>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkRenderPass> pRenderPass;
};

struct Decoded_vkCmdBeginRenderPass2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginRenderPass2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderPassBeginInfo>* pRenderPassBegin{ nullptr };
    StructPointerDecoder<Decoded_VkSubpassBeginInfo>* pSubpassBeginInfo{ nullptr };
};

struct Decoded_vkCmdNextSubpass2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdNextSubpass2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkSubpassBeginInfo>* pSubpassBeginInfo{ nullptr };
    StructPointerDecoder<Decoded_VkSubpassEndInfo>* pSubpassEndInfo{ nullptr };
};

struct Decoded_vkCmdEndRenderPass2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRenderPass2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkSubpassEndInfo>* pSubpassEndInfo{ nullptr };
};

struct Decoded_vkGetSwapchainStatusKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetSwapchainStatusKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
};

struct Decoded_vkGetPhysicalDeviceExternalFencePropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalFencePropertiesKHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalFenceInfo>* pExternalFenceInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalFenceProperties>* pExternalFenceProperties{ nullptr };
};

struct Decoded_vkImportFenceWin32HandleKHR : DecodedCommandBase<schema::vulkan::api_elements::vkImportFenceWin32HandleKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImportFenceWin32HandleInfoKHR>* pImportFenceWin32HandleInfo{ nullptr };
};

struct Decoded_vkGetFenceWin32HandleKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetFenceWin32HandleKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkFenceGetWin32HandleInfoKHR>* pGetWin32HandleInfo{ nullptr };
    PointerDecoder<uint64_t, void*> pHandle;
};

struct Decoded_vkImportFenceFdKHR : DecodedCommandBase<schema::vulkan::api_elements::vkImportFenceFdKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImportFenceFdInfoKHR>* pImportFenceFdInfo{ nullptr };
};

struct Decoded_vkGetFenceFdKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetFenceFdKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkFenceGetFdInfoKHR>* pGetFdInfo{ nullptr };
    PointerDecoder<int> pFd;
};

struct Decoded_vkEnumeratePhysicalDeviceQueueFamilyPerformanceQueryCountersKHR : DecodedCommandBase<schema::vulkan::api_elements::vkEnumeratePhysicalDeviceQueueFamilyPerformanceQueryCountersKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pCounterCount;
    StructPointerDecoder<Decoded_VkPerformanceCounterKHR>* pCounters{ nullptr };
    StructPointerDecoder<Decoded_VkPerformanceCounterDescriptionKHR>* pCounterDescriptions{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyPerformanceQueryPassesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyPerformanceQueryPassesKHR>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkQueryPoolPerformanceCreateInfoKHR>* pPerformanceQueryCreateInfo{ nullptr };
    PointerDecoder<uint32_t> pNumPasses;
};

struct Decoded_vkAcquireProfilingLockKHR : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireProfilingLockKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAcquireProfilingLockInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkReleaseProfilingLockKHR : DecodedCommandBase<schema::vulkan::api_elements::vkReleaseProfilingLockKHR>
{
    format::HandleId device;
};

struct Decoded_vkGetPhysicalDeviceSurfaceCapabilities2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfaceCapabilities2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceSurfaceInfo2KHR>* pSurfaceInfo{ nullptr };
    StructPointerDecoder<Decoded_VkSurfaceCapabilities2KHR>* pSurfaceCapabilities{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSurfaceFormats2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfaceFormats2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceSurfaceInfo2KHR>* pSurfaceInfo{ nullptr };
    PointerDecoder<uint32_t> pSurfaceFormatCount;
    StructPointerDecoder<Decoded_VkSurfaceFormat2KHR>* pSurfaceFormats{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceDisplayProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceDisplayProperties2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkDisplayProperties2KHR>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceDisplayPlaneProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceDisplayPlaneProperties2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkDisplayPlaneProperties2KHR>* pProperties{ nullptr };
};

struct Decoded_vkGetDisplayModeProperties2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDisplayModeProperties2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId display;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkDisplayModeProperties2KHR>* pProperties{ nullptr };
};

struct Decoded_vkGetDisplayPlaneCapabilities2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDisplayPlaneCapabilities2KHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkDisplayPlaneInfo2KHR>* pDisplayPlaneInfo{ nullptr };
    StructPointerDecoder<Decoded_VkDisplayPlaneCapabilities2KHR>* pCapabilities{ nullptr };
};

struct Decoded_vkGetImageMemoryRequirements2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageMemoryRequirements2KHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageMemoryRequirementsInfo2>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetBufferMemoryRequirements2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferMemoryRequirements2KHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferMemoryRequirementsInfo2>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetImageSparseMemoryRequirements2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSparseMemoryRequirements2KHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageSparseMemoryRequirementsInfo2>* pInfo{ nullptr };
    PointerDecoder<uint32_t> pSparseMemoryRequirementCount;
    StructPointerDecoder<Decoded_VkSparseImageMemoryRequirements2>* pSparseMemoryRequirements{ nullptr };
};

struct Decoded_vkCreateSamplerYcbcrConversionKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateSamplerYcbcrConversionKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSamplerYcbcrConversionCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSamplerYcbcrConversion> pYcbcrConversion;
};

struct Decoded_vkDestroySamplerYcbcrConversionKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroySamplerYcbcrConversionKHR>
{
    format::HandleId device;
    format::HandleId ycbcrConversion;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkBindBufferMemory2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkBindBufferMemory2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindBufferMemoryInfo>* pBindInfos{ nullptr };
};

struct Decoded_vkBindImageMemory2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkBindImageMemory2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindImageMemoryInfo>* pBindInfos{ nullptr };
};

struct Decoded_vkGetDescriptorSetLayoutSupportKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorSetLayoutSupportKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorSetLayoutCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkDescriptorSetLayoutSupport>* pSupport{ nullptr };
};

struct Decoded_vkCmdDrawIndirectCountKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirectCountKHR>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkCmdDrawIndexedIndirectCountKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexedIndirectCountKHR>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkGetSemaphoreCounterValueKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetSemaphoreCounterValueKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId semaphore;
    PointerDecoder<uint64_t> pValue;
};

struct Decoded_vkWaitSemaphoresKHR : DecodedCommandBase<schema::vulkan::api_elements::vkWaitSemaphoresKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreWaitInfo>* pWaitInfo{ nullptr };
};

struct Decoded_vkSignalSemaphoreKHR : DecodedCommandBase<schema::vulkan::api_elements::vkSignalSemaphoreKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreSignalInfo>* pSignalInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceFragmentShadingRatesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceFragmentShadingRatesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pFragmentShadingRateCount;
    StructPointerDecoder<Decoded_VkPhysicalDeviceFragmentShadingRateKHR>* pFragmentShadingRates{ nullptr };
};

struct Decoded_vkCmdSetFragmentShadingRateKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetFragmentShadingRateKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkExtent2D>* pFragmentSize{ nullptr };
    PointerDecoder<VkFragmentShadingRateCombinerOpKHR> combinerOps;
};

struct Decoded_vkCmdSetRenderingAttachmentLocationsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRenderingAttachmentLocationsKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingAttachmentLocationInfo>* pLocationInfo{ nullptr };
};

struct Decoded_vkCmdSetRenderingInputAttachmentIndicesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRenderingInputAttachmentIndicesKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingInputAttachmentIndexInfo>* pInputAttachmentIndexInfo{ nullptr };
};

struct Decoded_vkWaitForPresentKHR : DecodedCommandBase<schema::vulkan::api_elements::vkWaitForPresentKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
};

struct Decoded_vkGetBufferDeviceAddressKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferDeviceAddressKHR>
{
    VkDeviceAddress decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferDeviceAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkGetBufferOpaqueCaptureAddressKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferOpaqueCaptureAddressKHR>
{
    uint64_t decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferDeviceAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkGetDeviceMemoryOpaqueCaptureAddressKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceMemoryOpaqueCaptureAddressKHR>
{
    uint64_t decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceMemoryOpaqueCaptureAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkCreateDeferredOperationKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDeferredOperationKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDeferredOperationKHR> pDeferredOperation;
};

struct Decoded_vkDestroyDeferredOperationKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDeferredOperationKHR>
{
    format::HandleId device;
    format::HandleId operation;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetDeferredOperationMaxConcurrencyKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeferredOperationMaxConcurrencyKHR>
{
    uint32_t decoded_result;
    format::HandleId device;
    format::HandleId operation;
};

struct Decoded_vkGetDeferredOperationResultKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeferredOperationResultKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId operation;
};

struct Decoded_vkDeferredOperationJoinKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDeferredOperationJoinKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId operation;
};

struct Decoded_vkGetPipelineExecutablePropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineExecutablePropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineInfoKHR>* pPipelineInfo{ nullptr };
    PointerDecoder<uint32_t> pExecutableCount;
    StructPointerDecoder<Decoded_VkPipelineExecutablePropertiesKHR>* pProperties{ nullptr };
};

struct Decoded_vkGetPipelineExecutableStatisticsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineExecutableStatisticsKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineExecutableInfoKHR>* pExecutableInfo{ nullptr };
    PointerDecoder<uint32_t> pStatisticCount;
    StructPointerDecoder<Decoded_VkPipelineExecutableStatisticKHR>* pStatistics{ nullptr };
};

struct Decoded_vkGetPipelineExecutableInternalRepresentationsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineExecutableInternalRepresentationsKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineExecutableInfoKHR>* pExecutableInfo{ nullptr };
    PointerDecoder<uint32_t> pInternalRepresentationCount;
    StructPointerDecoder<Decoded_VkPipelineExecutableInternalRepresentationKHR>* pInternalRepresentations{ nullptr };
};

struct Decoded_vkMapMemory2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkMapMemory2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryMapInfo>* pMemoryMapInfo{ nullptr };
    PointerDecoder<uint64_t, void*> ppData;
};

struct Decoded_vkUnmapMemory2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkUnmapMemory2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryUnmapInfo>* pMemoryUnmapInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceVideoEncodeQualityLevelPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceVideoEncodeQualityLevelPropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceVideoEncodeQualityLevelInfoKHR>* pQualityLevelInfo{ nullptr };
    StructPointerDecoder<Decoded_VkVideoEncodeQualityLevelPropertiesKHR>* pQualityLevelProperties{ nullptr };
};

struct Decoded_vkGetEncodedVideoSessionParametersKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetEncodedVideoSessionParametersKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkVideoEncodeSessionParametersGetInfoKHR>* pVideoSessionParametersInfo{ nullptr };
    StructPointerDecoder<Decoded_VkVideoEncodeSessionParametersFeedbackInfoKHR>* pFeedbackInfo{ nullptr };
    PointerDecoder<size_t> pDataSize;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdEncodeVideoKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEncodeVideoKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkVideoEncodeInfoKHR>* pEncodeInfo{ nullptr };
};

struct Decoded_vkCmdSetEvent2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetEvent2KHR>
{
    format::HandleId commandBuffer;
    format::HandleId event;
    StructPointerDecoder<Decoded_VkDependencyInfo>* pDependencyInfo{ nullptr };
};

struct Decoded_vkCmdResetEvent2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResetEvent2KHR>
{
    format::HandleId commandBuffer;
    format::HandleId event;
};

struct Decoded_vkCmdWaitEvents2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWaitEvents2KHR>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkEvent> pEvents;
    StructPointerDecoder<Decoded_VkDependencyInfo>* pDependencyInfos{ nullptr };
};

struct Decoded_vkCmdPipelineBarrier2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPipelineBarrier2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDependencyInfo>* pDependencyInfo{ nullptr };
};

struct Decoded_vkCmdWriteTimestamp2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteTimestamp2KHR>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkQueueSubmit2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkQueueSubmit2KHR>
{
    VkResult decoded_result;
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkSubmitInfo2>* pSubmits{ nullptr };
    format::HandleId fence;
};

struct Decoded_vkCmdBindIndexBuffer3KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindIndexBuffer3KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindIndexBuffer3InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdBindVertexBuffers3KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindVertexBuffers3KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindVertexBuffer3InfoKHR>* pBindingInfos{ nullptr };
};

struct Decoded_vkCmdDrawIndirect2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirect2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDrawIndirect2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdDrawIndexedIndirect2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexedIndirect2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDrawIndirect2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdDispatchIndirect2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatchIndirect2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDispatchIndirect2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdCopyMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMemoryKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyDeviceMemoryInfoKHR>* pCopyMemoryInfo{ nullptr };
};

struct Decoded_vkCmdCopyMemoryToImageKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMemoryToImageKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyDeviceMemoryImageInfoKHR>* pCopyMemoryInfo{ nullptr };
};

struct Decoded_vkCmdCopyImageToMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImageToMemoryKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyDeviceMemoryImageInfoKHR>* pCopyMemoryInfo{ nullptr };
};

struct Decoded_vkCmdUpdateMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdUpdateMemoryKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDeviceAddressRangeKHR>* pDstRange{ nullptr };
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdFillMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdFillMemoryKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDeviceAddressRangeKHR>* pDstRange{ nullptr };
};

struct Decoded_vkCmdCopyQueryPoolResultsToMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyQueryPoolResultsToMemoryKHR>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRangeKHR>* pDstRange{ nullptr };
};

struct Decoded_vkCmdDrawIndirectCount2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirectCount2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDrawIndirectCount2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdDrawIndexedIndirectCount2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexedIndirectCount2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDrawIndirectCount2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdBeginConditionalRendering2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginConditionalRendering2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkConditionalRenderingBeginInfo2EXT>* pConditionalRenderingBegin{ nullptr };
};

struct Decoded_vkCmdBindTransformFeedbackBuffers2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindTransformFeedbackBuffers2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindTransformFeedbackBuffer2InfoEXT>* pBindingInfos{ nullptr };
};

struct Decoded_vkCmdBeginTransformFeedback2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginTransformFeedback2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindTransformFeedbackBuffer2InfoEXT>* pCounterInfos{ nullptr };
};

struct Decoded_vkCmdEndTransformFeedback2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndTransformFeedback2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindTransformFeedbackBuffer2InfoEXT>* pCounterInfos{ nullptr };
};

struct Decoded_vkCmdDrawIndirectByteCount2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirectByteCount2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindTransformFeedbackBuffer2InfoEXT>* pCounterInfo{ nullptr };
};

struct Decoded_vkCmdDrawMeshTasksIndirect2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksIndirect2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDrawIndirect2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdDrawMeshTasksIndirectCount2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksIndirectCount2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDrawIndirectCount2InfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdWriteMarkerToMemoryAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteMarkerToMemoryAMD>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkMemoryMarkerInfoAMD>* pInfo{ nullptr };
};

struct Decoded_vkCreateAccelerationStructure2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateAccelerationStructure2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureCreateInfo2KHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkAccelerationStructureKHR> pAccelerationStructure;
};

struct Decoded_vkCmdCopyBuffer2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyBuffer2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyBufferInfo2>* pCopyBufferInfo{ nullptr };
};

struct Decoded_vkCmdCopyImage2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImage2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyImageInfo2>* pCopyImageInfo{ nullptr };
};

struct Decoded_vkCmdCopyBufferToImage2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyBufferToImage2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyBufferToImageInfo2>* pCopyBufferToImageInfo{ nullptr };
};

struct Decoded_vkCmdCopyImageToBuffer2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyImageToBuffer2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyImageToBufferInfo2>* pCopyImageToBufferInfo{ nullptr };
};

struct Decoded_vkCmdBlitImage2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBlitImage2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBlitImageInfo2>* pBlitImageInfo{ nullptr };
};

struct Decoded_vkCmdResolveImage2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdResolveImage2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkResolveImageInfo2>* pResolveImageInfo{ nullptr };
};

struct Decoded_vkCmdTraceRaysIndirect2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdTraceRaysIndirect2KHR>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkGetDeviceBufferMemoryRequirementsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceBufferMemoryRequirementsKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceBufferMemoryRequirements>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetDeviceImageMemoryRequirementsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceImageMemoryRequirementsKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceImageMemoryRequirements>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkGetDeviceImageSparseMemoryRequirementsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceImageSparseMemoryRequirementsKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceImageMemoryRequirements>* pInfo{ nullptr };
    PointerDecoder<uint32_t> pSparseMemoryRequirementCount;
    StructPointerDecoder<Decoded_VkSparseImageMemoryRequirements2>* pSparseMemoryRequirements{ nullptr };
};

struct Decoded_vkCmdBindIndexBuffer2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindIndexBuffer2KHR>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkGetRenderingAreaGranularityKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetRenderingAreaGranularityKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkRenderingAreaInfo>* pRenderingAreaInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExtent2D>* pGranularity{ nullptr };
};

struct Decoded_vkGetDeviceImageSubresourceLayoutKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceImageSubresourceLayoutKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceImageSubresourceInfo>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkSubresourceLayout2>* pLayout{ nullptr };
};

struct Decoded_vkGetImageSubresourceLayout2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSubresourceLayout2KHR>
{
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkImageSubresource2>* pSubresource{ nullptr };
    StructPointerDecoder<Decoded_VkSubresourceLayout2>* pLayout{ nullptr };
};

struct Decoded_vkWaitForPresent2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkWaitForPresent2KHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkPresentWait2InfoKHR>* pPresentWait2Info{ nullptr };
};

struct Decoded_vkCreatePipelineBinariesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreatePipelineBinariesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineBinaryCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    StructPointerDecoder<Decoded_VkPipelineBinaryHandlesInfoKHR>* pBinaries{ nullptr };
};

struct Decoded_vkDestroyPipelineBinaryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyPipelineBinaryKHR>
{
    format::HandleId device;
    format::HandleId pipelineBinary;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetPipelineKeyKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineKeyKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineCreateInfoKHR>* pPipelineCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkPipelineBinaryKeyKHR>* pPipelineKey{ nullptr };
};

struct Decoded_vkGetPipelineBinaryDataKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineBinaryDataKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineBinaryDataInfoKHR>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkPipelineBinaryKeyKHR>* pPipelineBinaryKey{ nullptr };
    PointerDecoder<size_t> pPipelineBinaryDataSize;
    PointerDecoder<uint8_t> pPipelineBinaryData;
};

struct Decoded_vkReleaseCapturedPipelineDataKHR : DecodedCommandBase<schema::vulkan::api_elements::vkReleaseCapturedPipelineDataKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkReleaseCapturedPipelineDataInfoKHR>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkReleaseSwapchainImagesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkReleaseSwapchainImagesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkReleaseSwapchainImagesInfoKHR>* pReleaseInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceCooperativeMatrixPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCooperativeMatrixPropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkCooperativeMatrixPropertiesKHR>* pProperties{ nullptr };
};

struct Decoded_vkCmdSetLineStippleKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLineStippleKHR>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkGetPhysicalDeviceCalibrateableTimeDomainsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCalibrateableTimeDomainsKHR>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pTimeDomainCount;
    PointerDecoder<VkTimeDomainKHR> pTimeDomains;
};

struct Decoded_vkGetCalibratedTimestampsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetCalibratedTimestampsKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCalibratedTimestampInfoKHR>* pTimestampInfos{ nullptr };
    PointerDecoder<uint64_t> pTimestamps;
    PointerDecoder<uint64_t> pMaxDeviation;
};

struct Decoded_vkCmdBindDescriptorSets2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindDescriptorSets2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindDescriptorSetsInfo>* pBindDescriptorSetsInfo{ nullptr };
};

struct Decoded_vkCmdPushConstants2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushConstants2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPushConstantsInfo>* pPushConstantsInfo{ nullptr };
};

struct Decoded_vkCmdPushDescriptorSet2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushDescriptorSet2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPushDescriptorSetInfo>* pPushDescriptorSetInfo{ nullptr };
};

struct Decoded_vkCmdSetDescriptorBufferOffsets2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDescriptorBufferOffsets2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkSetDescriptorBufferOffsetsInfoEXT>* pSetDescriptorBufferOffsetsInfo{ nullptr };
};

struct Decoded_vkCmdBindDescriptorBufferEmbeddedSamplers2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindDescriptorBufferEmbeddedSamplers2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindDescriptorBufferEmbeddedSamplersInfoEXT>* pBindDescriptorBufferEmbeddedSamplersInfo{ nullptr };
};

struct Decoded_vkCmdCopyMemoryIndirectKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMemoryIndirectKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyMemoryIndirectInfoKHR>* pCopyMemoryIndirectInfo{ nullptr };
};

struct Decoded_vkCmdCopyMemoryToImageIndirectKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMemoryToImageIndirectKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyMemoryToImageIndirectInfoKHR>* pCopyMemoryToImageIndirectInfo{ nullptr };
};

struct Decoded_vkGetDeviceFaultReportsKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceFaultReportsKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    PointerDecoder<uint32_t> pFaultCounts;
    StructPointerDecoder<Decoded_VkDeviceFaultInfoKHR>* pFaultInfo{ nullptr };
};

struct Decoded_vkGetDeviceFaultDebugInfoKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceFaultDebugInfoKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceFaultDebugInfoKHR>* pDebugInfo{ nullptr };
};

struct Decoded_vkCmdEndRendering2KHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRendering2KHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingEndInfoKHR>* pRenderingEndInfo{ nullptr };
};

struct Decoded_vkFrameBoundaryANDROID : DecodedCommandBase<schema::vulkan::api_elements::vkFrameBoundaryANDROID>
{
    format::HandleId device;
    format::HandleId semaphore;
    format::HandleId image;
};

struct Decoded_vkCreateDebugReportCallbackEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDebugReportCallbackEXT>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkDebugReportCallbackCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDebugReportCallbackEXT> pCallback;
};

struct Decoded_vkDestroyDebugReportCallbackEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDebugReportCallbackEXT>
{
    format::HandleId instance;
    format::HandleId callback;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkDebugReportMessageEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDebugReportMessageEXT>
{
    format::HandleId instance;
    uint64_t object;
    StringDecoder pLayerPrefix;
    StringDecoder pMessage;
};

struct Decoded_vkDebugMarkerSetObjectTagEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDebugMarkerSetObjectTagEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDebugMarkerObjectTagInfoEXT>* pTagInfo{ nullptr };
};

struct Decoded_vkDebugMarkerSetObjectNameEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDebugMarkerSetObjectNameEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDebugMarkerObjectNameInfoEXT>* pNameInfo{ nullptr };
};

struct Decoded_vkCmdDebugMarkerBeginEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDebugMarkerBeginEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDebugMarkerMarkerInfoEXT>* pMarkerInfo{ nullptr };
};

struct Decoded_vkCmdDebugMarkerEndEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDebugMarkerEndEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDebugMarkerInsertEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDebugMarkerInsertEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDebugMarkerMarkerInfoEXT>* pMarkerInfo{ nullptr };
};

struct Decoded_vkCmdBindTransformFeedbackBuffersEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindTransformFeedbackBuffersEXT>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkBuffer> pBuffers;
    PointerDecoder<VkDeviceSize> pOffsets;
    PointerDecoder<VkDeviceSize> pSizes;
};

struct Decoded_vkCmdBeginTransformFeedbackEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginTransformFeedbackEXT>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkBuffer> pCounterBuffers;
    PointerDecoder<VkDeviceSize> pCounterBufferOffsets;
};

struct Decoded_vkCmdEndTransformFeedbackEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndTransformFeedbackEXT>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkBuffer> pCounterBuffers;
    PointerDecoder<VkDeviceSize> pCounterBufferOffsets;
};

struct Decoded_vkCmdBeginQueryIndexedEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginQueryIndexedEXT>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkCmdEndQueryIndexedEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndQueryIndexedEXT>
{
    format::HandleId commandBuffer;
    format::HandleId queryPool;
};

struct Decoded_vkCmdDrawIndirectByteCountEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirectByteCountEXT>
{
    format::HandleId commandBuffer;
    format::HandleId counterBuffer;
};

struct Decoded_vkGetImageViewHandleNVX : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageViewHandleNVX>
{
    uint32_t decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageViewHandleInfoNVX>* pInfo{ nullptr };
};

struct Decoded_vkGetImageViewHandle64NVX : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageViewHandle64NVX>
{
    uint64_t decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImageViewHandleInfoNVX>* pInfo{ nullptr };
};

struct Decoded_vkGetImageViewAddressNVX : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageViewAddressNVX>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId imageView;
    StructPointerDecoder<Decoded_VkImageViewAddressPropertiesNVX>* pProperties{ nullptr };
};

struct Decoded_vkGetDeviceCombinedImageSamplerIndexNVX : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceCombinedImageSamplerIndexNVX>
{
    uint64_t decoded_result;
    format::HandleId device;
};

struct Decoded_vkCmdDrawIndirectCountAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndirectCountAMD>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkCmdDrawIndexedIndirectCountAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawIndexedIndirectCountAMD>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkGetShaderInfoAMD : DecodedCommandBase<schema::vulkan::api_elements::vkGetShaderInfoAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipeline;
    PointerDecoder<size_t> pInfoSize;
    PointerDecoder<uint8_t> pInfo;
};

struct Decoded_vkCreateStreamDescriptorSurfaceGGP : DecodedCommandBase<schema::vulkan::api_elements::vkCreateStreamDescriptorSurfaceGGP>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkStreamDescriptorSurfaceCreateInfoGGP>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceExternalImageFormatPropertiesNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalImageFormatPropertiesNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkExternalImageFormatPropertiesNV>* pExternalImageFormatProperties{ nullptr };
};

struct Decoded_vkGetMemoryWin32HandleNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryWin32HandleNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId memory;
    PointerDecoder<uint64_t, void*> pHandle;
};

struct Decoded_vkCreateViSurfaceNN : DecodedCommandBase<schema::vulkan::api_elements::vkCreateViSurfaceNN>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkViSurfaceCreateInfoNN>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkCmdBeginConditionalRenderingEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginConditionalRenderingEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkConditionalRenderingBeginInfoEXT>* pConditionalRenderingBegin{ nullptr };
};

struct Decoded_vkCmdEndConditionalRenderingEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndConditionalRenderingEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetViewportWScalingNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewportWScalingNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkViewportWScalingNV>* pViewportWScalings{ nullptr };
};

struct Decoded_vkReleaseDisplayEXT : DecodedCommandBase<schema::vulkan::api_elements::vkReleaseDisplayEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId display;
};

struct Decoded_vkAcquireXlibDisplayEXT : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireXlibDisplayEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    uint64_t dpy;
    format::HandleId display;
};

struct Decoded_vkGetRandROutputDisplayEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetRandROutputDisplayEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    uint64_t dpy;
    HandlePointerDecoder<VkDisplayKHR> pDisplay;
};

struct Decoded_vkGetPhysicalDeviceSurfaceCapabilities2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfaceCapabilities2EXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId surface;
    StructPointerDecoder<Decoded_VkSurfaceCapabilities2EXT>* pSurfaceCapabilities{ nullptr };
};

struct Decoded_vkDisplayPowerControlEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDisplayPowerControlEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId display;
    StructPointerDecoder<Decoded_VkDisplayPowerInfoEXT>* pDisplayPowerInfo{ nullptr };
};

struct Decoded_vkRegisterDeviceEventEXT : DecodedCommandBase<schema::vulkan::api_elements::vkRegisterDeviceEventEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceEventInfoEXT>* pDeviceEventInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkFence> pFence;
};

struct Decoded_vkRegisterDisplayEventEXT : DecodedCommandBase<schema::vulkan::api_elements::vkRegisterDisplayEventEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId display;
    StructPointerDecoder<Decoded_VkDisplayEventInfoEXT>* pDisplayEventInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkFence> pFence;
};

struct Decoded_vkGetSwapchainCounterEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetSwapchainCounterEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    PointerDecoder<uint64_t> pCounterValue;
};

struct Decoded_vkGetRefreshCycleDurationGOOGLE : DecodedCommandBase<schema::vulkan::api_elements::vkGetRefreshCycleDurationGOOGLE>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkRefreshCycleDurationGOOGLE>* pDisplayTimingProperties{ nullptr };
};

struct Decoded_vkGetPastPresentationTimingGOOGLE : DecodedCommandBase<schema::vulkan::api_elements::vkGetPastPresentationTimingGOOGLE>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    PointerDecoder<uint32_t> pPresentationTimingCount;
    StructPointerDecoder<Decoded_VkPastPresentationTimingGOOGLE>* pPresentationTimings{ nullptr };
};

struct Decoded_vkCmdSetDiscardRectangleEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDiscardRectangleEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRect2D>* pDiscardRectangles{ nullptr };
};

struct Decoded_vkCmdSetDiscardRectangleEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDiscardRectangleEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDiscardRectangleModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDiscardRectangleModeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkSetHdrMetadataEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSetHdrMetadataEXT>
{
    format::HandleId device;
    HandlePointerDecoder<VkSwapchainKHR> pSwapchains;
    StructPointerDecoder<Decoded_VkHdrMetadataEXT>* pMetadata{ nullptr };
};

struct Decoded_vkCreateIOSSurfaceMVK : DecodedCommandBase<schema::vulkan::api_elements::vkCreateIOSSurfaceMVK>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkIOSSurfaceCreateInfoMVK>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkCreateMacOSSurfaceMVK : DecodedCommandBase<schema::vulkan::api_elements::vkCreateMacOSSurfaceMVK>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkMacOSSurfaceCreateInfoMVK>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkSetDebugUtilsObjectNameEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSetDebugUtilsObjectNameEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDebugUtilsObjectNameInfoEXT>* pNameInfo{ nullptr };
};

struct Decoded_vkSetDebugUtilsObjectTagEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSetDebugUtilsObjectTagEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDebugUtilsObjectTagInfoEXT>* pTagInfo{ nullptr };
};

struct Decoded_vkQueueBeginDebugUtilsLabelEXT : DecodedCommandBase<schema::vulkan::api_elements::vkQueueBeginDebugUtilsLabelEXT>
{
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkDebugUtilsLabelEXT>* pLabelInfo{ nullptr };
};

struct Decoded_vkQueueEndDebugUtilsLabelEXT : DecodedCommandBase<schema::vulkan::api_elements::vkQueueEndDebugUtilsLabelEXT>
{
    format::HandleId queue;
};

struct Decoded_vkQueueInsertDebugUtilsLabelEXT : DecodedCommandBase<schema::vulkan::api_elements::vkQueueInsertDebugUtilsLabelEXT>
{
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkDebugUtilsLabelEXT>* pLabelInfo{ nullptr };
};

struct Decoded_vkCmdBeginDebugUtilsLabelEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginDebugUtilsLabelEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDebugUtilsLabelEXT>* pLabelInfo{ nullptr };
};

struct Decoded_vkCmdEndDebugUtilsLabelEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndDebugUtilsLabelEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdInsertDebugUtilsLabelEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdInsertDebugUtilsLabelEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDebugUtilsLabelEXT>* pLabelInfo{ nullptr };
};

struct Decoded_vkCreateDebugUtilsMessengerEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDebugUtilsMessengerEXT>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkDebugUtilsMessengerCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDebugUtilsMessengerEXT> pMessenger;
};

struct Decoded_vkDestroyDebugUtilsMessengerEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDebugUtilsMessengerEXT>
{
    format::HandleId instance;
    format::HandleId messenger;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkSubmitDebugUtilsMessageEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSubmitDebugUtilsMessageEXT>
{
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkDebugUtilsMessengerCallbackDataEXT>* pCallbackData{ nullptr };
};

struct Decoded_vkGetAndroidHardwareBufferPropertiesANDROID : DecodedCommandBase<schema::vulkan::api_elements::vkGetAndroidHardwareBufferPropertiesANDROID>
{
    VkResult decoded_result;
    format::HandleId device;
    uint64_t buffer;
    StructPointerDecoder<Decoded_VkAndroidHardwareBufferPropertiesANDROID>* pProperties{ nullptr };
};

struct Decoded_vkGetMemoryAndroidHardwareBufferANDROID : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryAndroidHardwareBufferANDROID>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryGetAndroidHardwareBufferInfoANDROID>* pInfo{ nullptr };
    PointerDecoder<uint64_t, void*> pBuffer;
};

struct Decoded_vkCreateGpaSessionAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCreateGpaSessionAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkGpaSessionCreateInfoAMD>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkGpaSessionAMD> pGpaSession;
};

struct Decoded_vkDestroyGpaSessionAMD : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyGpaSessionAMD>
{
    format::HandleId device;
    format::HandleId gpaSession;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkSetGpaDeviceClockModeAMD : DecodedCommandBase<schema::vulkan::api_elements::vkSetGpaDeviceClockModeAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkGpaDeviceClockModeInfoAMD>* pInfo{ nullptr };
};

struct Decoded_vkGetGpaDeviceClockInfoAMD : DecodedCommandBase<schema::vulkan::api_elements::vkGetGpaDeviceClockInfoAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkGpaDeviceGetClockInfoAMD>* pInfo{ nullptr };
};

struct Decoded_vkCmdBeginGpaSessionAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginGpaSessionAMD>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    format::HandleId gpaSession;
};

struct Decoded_vkCmdEndGpaSessionAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndGpaSessionAMD>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    format::HandleId gpaSession;
};

struct Decoded_vkCmdBeginGpaSampleAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginGpaSampleAMD>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    format::HandleId gpaSession;
    StructPointerDecoder<Decoded_VkGpaSampleBeginInfoAMD>* pGpaSampleBeginInfo{ nullptr };
    PointerDecoder<uint32_t> pSampleID;
};

struct Decoded_vkCmdEndGpaSampleAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndGpaSampleAMD>
{
    format::HandleId commandBuffer;
    format::HandleId gpaSession;
};

struct Decoded_vkGetGpaSessionStatusAMD : DecodedCommandBase<schema::vulkan::api_elements::vkGetGpaSessionStatusAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId gpaSession;
};

struct Decoded_vkGetGpaSessionResultsAMD : DecodedCommandBase<schema::vulkan::api_elements::vkGetGpaSessionResultsAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId gpaSession;
    PointerDecoder<size_t> pSizeInBytes;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkResetGpaSessionAMD : DecodedCommandBase<schema::vulkan::api_elements::vkResetGpaSessionAMD>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId gpaSession;
};

struct Decoded_vkCmdCopyGpaSessionResultsAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyGpaSessionResultsAMD>
{
    format::HandleId commandBuffer;
    format::HandleId gpaSession;
};

struct Decoded_vkWriteSamplerDescriptorsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkWriteSamplerDescriptorsEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSamplerCreateInfo>* pSamplers{ nullptr };
    StructPointerDecoder<Decoded_VkHostAddressRangeEXT>* pDescriptors{ nullptr };
};

struct Decoded_vkWriteResourceDescriptorsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkWriteResourceDescriptorsEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkResourceDescriptorInfoEXT>* pResources{ nullptr };
    StructPointerDecoder<Decoded_VkHostAddressRangeEXT>* pDescriptors{ nullptr };
};

struct Decoded_vkCmdBindSamplerHeapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindSamplerHeapEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindHeapInfoEXT>* pBindInfo{ nullptr };
};

struct Decoded_vkCmdBindResourceHeapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindResourceHeapEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBindHeapInfoEXT>* pBindInfo{ nullptr };
};

struct Decoded_vkCmdPushDataEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPushDataEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPushDataInfoEXT>* pPushDataInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceDescriptorSizeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceDescriptorSizeEXT>
{
    VkDeviceSize decoded_result;
    format::HandleId physicalDevice;
};

struct Decoded_vkRegisterCustomBorderColorEXT : DecodedCommandBase<schema::vulkan::api_elements::vkRegisterCustomBorderColorEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSamplerCustomBorderColorCreateInfoEXT>* pBorderColor{ nullptr };
    PointerDecoder<uint32_t> pIndex;
};

struct Decoded_vkUnregisterCustomBorderColorEXT : DecodedCommandBase<schema::vulkan::api_elements::vkUnregisterCustomBorderColorEXT>
{
    format::HandleId device;
};

struct Decoded_vkCmdSetSampleLocationsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetSampleLocationsEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkSampleLocationsInfoEXT>* pSampleLocationsInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceMultisamplePropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceMultisamplePropertiesEXT>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkMultisamplePropertiesEXT>* pMultisampleProperties{ nullptr };
};

struct Decoded_vkGetImageDrmFormatModifierPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageDrmFormatModifierPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkImageDrmFormatModifierPropertiesEXT>* pProperties{ nullptr };
};

struct Decoded_vkCreateValidationCacheEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateValidationCacheEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkValidationCacheCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkValidationCacheEXT> pValidationCache;
};

struct Decoded_vkDestroyValidationCacheEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyValidationCacheEXT>
{
    format::HandleId device;
    format::HandleId validationCache;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkMergeValidationCachesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkMergeValidationCachesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId dstCache;
    HandlePointerDecoder<VkValidationCacheEXT> pSrcCaches;
};

struct Decoded_vkGetValidationCacheDataEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetValidationCacheDataEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId validationCache;
    PointerDecoder<size_t> pDataSize;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdBindShadingRateImageNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindShadingRateImageNV>
{
    format::HandleId commandBuffer;
    format::HandleId imageView;
};

struct Decoded_vkCmdSetViewportShadingRatePaletteNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewportShadingRatePaletteNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkShadingRatePaletteNV>* pShadingRatePalettes{ nullptr };
};

struct Decoded_vkCmdSetCoarseSampleOrderNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoarseSampleOrderNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCoarseSampleOrderCustomNV>* pCustomSampleOrders{ nullptr };
};

struct Decoded_vkCreateAccelerationStructureNV : DecodedCommandBase<schema::vulkan::api_elements::vkCreateAccelerationStructureNV>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureCreateInfoNV>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkAccelerationStructureNV> pAccelerationStructure;
};

struct Decoded_vkDestroyAccelerationStructureNV : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyAccelerationStructureNV>
{
    format::HandleId device;
    format::HandleId accelerationStructure;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetAccelerationStructureMemoryRequirementsNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetAccelerationStructureMemoryRequirementsNV>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureMemoryRequirementsInfoNV>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkBindAccelerationStructureMemoryNV : DecodedCommandBase<schema::vulkan::api_elements::vkBindAccelerationStructureMemoryNV>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindAccelerationStructureMemoryInfoNV>* pBindInfos{ nullptr };
};

struct Decoded_vkCmdBuildAccelerationStructureNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBuildAccelerationStructureNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkAccelerationStructureInfoNV>* pInfo{ nullptr };
    format::HandleId instanceData;
    format::HandleId dst;
    format::HandleId src;
    format::HandleId scratch;
};

struct Decoded_vkCmdCopyAccelerationStructureNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyAccelerationStructureNV>
{
    format::HandleId commandBuffer;
    format::HandleId dst;
    format::HandleId src;
};

struct Decoded_vkCmdTraceRaysNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdTraceRaysNV>
{
    format::HandleId commandBuffer;
    format::HandleId raygenShaderBindingTableBuffer;
    format::HandleId missShaderBindingTableBuffer;
    format::HandleId hitShaderBindingTableBuffer;
    format::HandleId callableShaderBindingTableBuffer;
};

struct Decoded_vkCreateRayTracingPipelinesNV : DecodedCommandBase<schema::vulkan::api_elements::vkCreateRayTracingPipelinesNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipelineCache;
    StructPointerDecoder<Decoded_VkRayTracingPipelineCreateInfoNV>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipeline> pPipelines;
};

struct Decoded_vkGetRayTracingShaderGroupHandlesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetRayTracingShaderGroupHandlesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipeline;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkGetRayTracingShaderGroupHandlesNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetRayTracingShaderGroupHandlesNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipeline;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkGetAccelerationStructureHandleNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetAccelerationStructureHandleNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId accelerationStructure;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdWriteAccelerationStructuresPropertiesNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteAccelerationStructuresPropertiesNV>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkAccelerationStructureNV> pAccelerationStructures;
    format::HandleId queryPool;
};

struct Decoded_vkCompileDeferredNV : DecodedCommandBase<schema::vulkan::api_elements::vkCompileDeferredNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipeline;
};

struct Decoded_vkGetMemoryHostPointerPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryHostPointerPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    uint64_t pHostPointer;
    StructPointerDecoder<Decoded_VkMemoryHostPointerPropertiesEXT>* pMemoryHostPointerProperties{ nullptr };
};

struct Decoded_vkCmdWriteBufferMarkerAMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteBufferMarkerAMD>
{
    format::HandleId commandBuffer;
    format::HandleId dstBuffer;
};

struct Decoded_vkCmdWriteBufferMarker2AMD : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteBufferMarker2AMD>
{
    format::HandleId commandBuffer;
    format::HandleId dstBuffer;
};

struct Decoded_vkGetPhysicalDeviceCalibrateableTimeDomainsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCalibrateableTimeDomainsEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pTimeDomainCount;
    PointerDecoder<VkTimeDomainKHR> pTimeDomains;
};

struct Decoded_vkGetCalibratedTimestampsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetCalibratedTimestampsEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCalibratedTimestampInfoKHR>* pTimestampInfos{ nullptr };
    PointerDecoder<uint64_t> pTimestamps;
    PointerDecoder<uint64_t> pMaxDeviation;
};

struct Decoded_vkCmdDrawMeshTasksNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDrawMeshTasksIndirectNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksIndirectNV>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkCmdDrawMeshTasksIndirectCountNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksIndirectCountNV>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

struct Decoded_vkCmdSetExclusiveScissorEnableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetExclusiveScissorEnableNV>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkBool32> pExclusiveScissorEnables;
};

struct Decoded_vkCmdSetExclusiveScissorNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetExclusiveScissorNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRect2D>* pExclusiveScissors{ nullptr };
};

struct Decoded_vkCmdSetCheckpointNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCheckpointNV>
{
    format::HandleId commandBuffer;
    uint64_t pCheckpointMarker;
};

struct Decoded_vkGetQueueCheckpointDataNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetQueueCheckpointDataNV>
{
    format::HandleId queue;
    PointerDecoder<uint32_t> pCheckpointDataCount;
    StructPointerDecoder<Decoded_VkCheckpointDataNV>* pCheckpointData{ nullptr };
};

struct Decoded_vkGetQueueCheckpointData2NV : DecodedCommandBase<schema::vulkan::api_elements::vkGetQueueCheckpointData2NV>
{
    format::HandleId queue;
    PointerDecoder<uint32_t> pCheckpointDataCount;
    StructPointerDecoder<Decoded_VkCheckpointData2NV>* pCheckpointData{ nullptr };
};

struct Decoded_vkSetSwapchainPresentTimingQueueSizeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSetSwapchainPresentTimingQueueSizeEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
};

struct Decoded_vkGetSwapchainTimingPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetSwapchainTimingPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkSwapchainTimingPropertiesEXT>* pSwapchainTimingProperties{ nullptr };
    PointerDecoder<uint64_t> pSwapchainTimingPropertiesCounter;
};

struct Decoded_vkGetSwapchainTimeDomainPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetSwapchainTimeDomainPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkSwapchainTimeDomainPropertiesEXT>* pSwapchainTimeDomainProperties{ nullptr };
    PointerDecoder<uint64_t> pTimeDomainsCounter;
};

struct Decoded_vkGetPastPresentationTimingEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPastPresentationTimingEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPastPresentationTimingInfoEXT>* pPastPresentationTimingInfo{ nullptr };
    StructPointerDecoder<Decoded_VkPastPresentationTimingPropertiesEXT>* pPastPresentationTimingProperties{ nullptr };
};

struct Decoded_vkInitializePerformanceApiINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkInitializePerformanceApiINTEL>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkInitializePerformanceApiInfoINTEL>* pInitializeInfo{ nullptr };
};

struct Decoded_vkUninitializePerformanceApiINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkUninitializePerformanceApiINTEL>
{
    format::HandleId device;
};

struct Decoded_vkCmdSetPerformanceMarkerINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPerformanceMarkerINTEL>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPerformanceMarkerInfoINTEL>* pMarkerInfo{ nullptr };
};

struct Decoded_vkCmdSetPerformanceStreamMarkerINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPerformanceStreamMarkerINTEL>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPerformanceStreamMarkerInfoINTEL>* pMarkerInfo{ nullptr };
};

struct Decoded_vkCmdSetPerformanceOverrideINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPerformanceOverrideINTEL>
{
    VkResult decoded_result;
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPerformanceOverrideInfoINTEL>* pOverrideInfo{ nullptr };
};

struct Decoded_vkAcquirePerformanceConfigurationINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkAcquirePerformanceConfigurationINTEL>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPerformanceConfigurationAcquireInfoINTEL>* pAcquireInfo{ nullptr };
    HandlePointerDecoder<VkPerformanceConfigurationINTEL> pConfiguration;
};

struct Decoded_vkReleasePerformanceConfigurationINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkReleasePerformanceConfigurationINTEL>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId configuration;
};

struct Decoded_vkQueueSetPerformanceConfigurationINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkQueueSetPerformanceConfigurationINTEL>
{
    VkResult decoded_result;
    format::HandleId queue;
    format::HandleId configuration;
};

struct Decoded_vkGetPerformanceParameterINTEL : DecodedCommandBase<schema::vulkan::api_elements::vkGetPerformanceParameterINTEL>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPerformanceValueINTEL>* pValue{ nullptr };
};

struct Decoded_vkSetLocalDimmingAMD : DecodedCommandBase<schema::vulkan::api_elements::vkSetLocalDimmingAMD>
{
    format::HandleId device;
    format::HandleId swapChain;
};

struct Decoded_vkCreateImagePipeSurfaceFUCHSIA : DecodedCommandBase<schema::vulkan::api_elements::vkCreateImagePipeSurfaceFUCHSIA>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkImagePipeSurfaceCreateInfoFUCHSIA>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkCreateMetalSurfaceEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateMetalSurfaceEXT>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkMetalSurfaceCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetBufferDeviceAddressEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetBufferDeviceAddressEXT>
{
    VkDeviceAddress decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBufferDeviceAddressInfo>* pInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceToolPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceToolPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pToolCount;
    StructPointerDecoder<Decoded_VkPhysicalDeviceToolProperties>* pToolProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceCooperativeMatrixPropertiesNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCooperativeMatrixPropertiesNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkCooperativeMatrixPropertiesNV>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSupportedFramebufferMixedSamplesCombinationsNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSupportedFramebufferMixedSamplesCombinationsNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pCombinationCount;
    StructPointerDecoder<Decoded_VkFramebufferMixedSamplesCombinationNV>* pCombinations{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceSurfacePresentModes2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceSurfacePresentModes2EXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceSurfaceInfo2KHR>* pSurfaceInfo{ nullptr };
    PointerDecoder<uint32_t> pPresentModeCount;
    PointerDecoder<VkPresentModeKHR> pPresentModes;
};

struct Decoded_vkAcquireFullScreenExclusiveModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireFullScreenExclusiveModeEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
};

struct Decoded_vkReleaseFullScreenExclusiveModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkReleaseFullScreenExclusiveModeEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
};

struct Decoded_vkGetDeviceGroupSurfacePresentModes2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceGroupSurfacePresentModes2EXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPhysicalDeviceSurfaceInfo2KHR>* pSurfaceInfo{ nullptr };
    PointerDecoder<VkDeviceGroupPresentModeFlagsKHR> pModes;
};

struct Decoded_vkCreateHeadlessSurfaceEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateHeadlessSurfaceEXT>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkHeadlessSurfaceCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkCmdSetLineStippleEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLineStippleEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkResetQueryPoolEXT : DecodedCommandBase<schema::vulkan::api_elements::vkResetQueryPoolEXT>
{
    format::HandleId device;
    format::HandleId queryPool;
};

struct Decoded_vkCmdSetCullModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCullModeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetFrontFaceEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetFrontFaceEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetPrimitiveTopologyEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPrimitiveTopologyEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetViewportWithCountEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewportWithCountEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkViewport>* pViewports{ nullptr };
};

struct Decoded_vkCmdSetScissorWithCountEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetScissorWithCountEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRect2D>* pScissors{ nullptr };
};

struct Decoded_vkCmdBindVertexBuffers2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindVertexBuffers2EXT>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkBuffer> pBuffers;
    PointerDecoder<VkDeviceSize> pOffsets;
    PointerDecoder<VkDeviceSize> pSizes;
    PointerDecoder<VkDeviceSize> pStrides;
};

struct Decoded_vkCmdSetDepthTestEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthTestEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthWriteEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthWriteEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthCompareOpEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthCompareOpEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthBoundsTestEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBoundsTestEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilTestEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilTestEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetStencilOpEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetStencilOpEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCopyMemoryToImageEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCopyMemoryToImageEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCopyMemoryToImageInfo>* pCopyMemoryToImageInfo{ nullptr };
};

struct Decoded_vkCopyImageToMemoryEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCopyImageToMemoryEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCopyImageToMemoryInfo>* pCopyImageToMemoryInfo{ nullptr };
};

struct Decoded_vkCopyImageToImageEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCopyImageToImageEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkCopyImageToImageInfo>* pCopyImageToImageInfo{ nullptr };
};

struct Decoded_vkTransitionImageLayoutEXT : DecodedCommandBase<schema::vulkan::api_elements::vkTransitionImageLayoutEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkHostImageLayoutTransitionInfo>* pTransitions{ nullptr };
};

struct Decoded_vkGetImageSubresourceLayout2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetImageSubresourceLayout2EXT>
{
    format::HandleId device;
    format::HandleId image;
    StructPointerDecoder<Decoded_VkImageSubresource2>* pSubresource{ nullptr };
    StructPointerDecoder<Decoded_VkSubresourceLayout2>* pLayout{ nullptr };
};

struct Decoded_vkReleaseSwapchainImagesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkReleaseSwapchainImagesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkReleaseSwapchainImagesInfoKHR>* pReleaseInfo{ nullptr };
};

struct Decoded_vkGetGeneratedCommandsMemoryRequirementsNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetGeneratedCommandsMemoryRequirementsNV>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkGeneratedCommandsMemoryRequirementsInfoNV>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkCmdPreprocessGeneratedCommandsNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPreprocessGeneratedCommandsNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkGeneratedCommandsInfoNV>* pGeneratedCommandsInfo{ nullptr };
};

struct Decoded_vkCmdExecuteGeneratedCommandsNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdExecuteGeneratedCommandsNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkGeneratedCommandsInfoNV>* pGeneratedCommandsInfo{ nullptr };
};

struct Decoded_vkCmdBindPipelineShaderGroupNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindPipelineShaderGroupNV>
{
    format::HandleId commandBuffer;
    format::HandleId pipeline;
};

struct Decoded_vkCreateIndirectCommandsLayoutNV : DecodedCommandBase<schema::vulkan::api_elements::vkCreateIndirectCommandsLayoutNV>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkIndirectCommandsLayoutCreateInfoNV>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkIndirectCommandsLayoutNV> pIndirectCommandsLayout;
};

struct Decoded_vkDestroyIndirectCommandsLayoutNV : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyIndirectCommandsLayoutNV>
{
    format::HandleId device;
    format::HandleId indirectCommandsLayout;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCmdSetDepthBias2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBias2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDepthBiasInfoEXT>* pDepthBiasInfo{ nullptr };
};

struct Decoded_vkAcquireDrmDisplayEXT : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireDrmDisplayEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId display;
};

struct Decoded_vkGetDrmDisplayEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDrmDisplayEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    HandlePointerDecoder<VkDisplayKHR> display;
};

struct Decoded_vkCreatePrivateDataSlotEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreatePrivateDataSlotEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPrivateDataSlotCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPrivateDataSlot> pPrivateDataSlot;
};

struct Decoded_vkDestroyPrivateDataSlotEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyPrivateDataSlotEXT>
{
    format::HandleId device;
    format::HandleId privateDataSlot;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkSetPrivateDataEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSetPrivateDataEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    uint64_t objectHandle;
    format::HandleId privateDataSlot;
};

struct Decoded_vkGetPrivateDataEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPrivateDataEXT>
{
    format::HandleId device;
    uint64_t objectHandle;
    format::HandleId privateDataSlot;
    PointerDecoder<uint64_t> pData;
};

struct Decoded_vkQueueSetPerfHintQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkQueueSetPerfHintQCOM>
{
    VkResult decoded_result;
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkPerfHintInfoQCOM>* pPerfHintInfo{ nullptr };
};

struct Decoded_vkCmdDispatchTileQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatchTileQCOM>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDispatchTileInfoQCOM>* pDispatchTileInfo{ nullptr };
};

struct Decoded_vkCmdBeginPerTileExecutionQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginPerTileExecutionQCOM>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPerTileBeginInfoQCOM>* pPerTileBeginInfo{ nullptr };
};

struct Decoded_vkCmdEndPerTileExecutionQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndPerTileExecutionQCOM>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkPerTileEndInfoQCOM>* pPerTileEndInfo{ nullptr };
};

struct Decoded_vkGetDescriptorSetLayoutSizeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorSetLayoutSizeEXT>
{
    format::HandleId device;
    format::HandleId layout;
    PointerDecoder<VkDeviceSize> pLayoutSizeInBytes;
};

struct Decoded_vkGetDescriptorSetLayoutBindingOffsetEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorSetLayoutBindingOffsetEXT>
{
    format::HandleId device;
    format::HandleId layout;
    PointerDecoder<VkDeviceSize> pOffset;
};

struct Decoded_vkGetDescriptorEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorEXT>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorGetInfoEXT>* pDescriptorInfo{ nullptr };
    PointerDecoder<uint8_t> pDescriptor;
};

struct Decoded_vkCmdBindDescriptorBuffersEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindDescriptorBuffersEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDescriptorBufferBindingInfoEXT>* pBindingInfos{ nullptr };
};

struct Decoded_vkCmdSetDescriptorBufferOffsetsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDescriptorBufferOffsetsEXT>
{
    format::HandleId commandBuffer;
    format::HandleId layout;
    PointerDecoder<uint32_t> pBufferIndices;
    PointerDecoder<VkDeviceSize> pOffsets;
};

struct Decoded_vkCmdBindDescriptorBufferEmbeddedSamplersEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindDescriptorBufferEmbeddedSamplersEXT>
{
    format::HandleId commandBuffer;
    format::HandleId layout;
};

struct Decoded_vkCmdSetFragmentShadingRateEnumNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetFragmentShadingRateEnumNV>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkFragmentShadingRateCombinerOpKHR> combinerOps;
};

struct Decoded_vkGetDeviceFaultInfoEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceFaultInfoEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceFaultCountsEXT>* pFaultCounts{ nullptr };
    StructPointerDecoder<Decoded_VkDeviceFaultInfoEXT>* pFaultInfo{ nullptr };
};

struct Decoded_vkAcquireWinrtDisplayNV : DecodedCommandBase<schema::vulkan::api_elements::vkAcquireWinrtDisplayNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    format::HandleId display;
};

struct Decoded_vkGetWinrtDisplayNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetWinrtDisplayNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    HandlePointerDecoder<VkDisplayKHR> pDisplay;
};

struct Decoded_vkCreateDirectFBSurfaceEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDirectFBSurfaceEXT>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkDirectFBSurfaceCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceDirectFBPresentationSupportEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceDirectFBPresentationSupportEXT>
{
    VkBool32 decoded_result;
    format::HandleId physicalDevice;
    uint64_t dfb;
};

struct Decoded_vkCmdSetVertexInputEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetVertexInputEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkVertexInputBindingDescription2EXT>* pVertexBindingDescriptions{ nullptr };
    StructPointerDecoder<Decoded_VkVertexInputAttributeDescription2EXT>* pVertexAttributeDescriptions{ nullptr };
};

struct Decoded_vkGetMemoryZirconHandleFUCHSIA : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryZirconHandleFUCHSIA>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryGetZirconHandleInfoFUCHSIA>* pGetZirconHandleInfo{ nullptr };
    PointerDecoder<uint32_t> pZirconHandle;
};

struct Decoded_vkGetMemoryZirconHandlePropertiesFUCHSIA : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryZirconHandlePropertiesFUCHSIA>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryZirconHandlePropertiesFUCHSIA>* pMemoryZirconHandleProperties{ nullptr };
};

struct Decoded_vkImportSemaphoreZirconHandleFUCHSIA : DecodedCommandBase<schema::vulkan::api_elements::vkImportSemaphoreZirconHandleFUCHSIA>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkImportSemaphoreZirconHandleInfoFUCHSIA>* pImportSemaphoreZirconHandleInfo{ nullptr };
};

struct Decoded_vkGetSemaphoreZirconHandleFUCHSIA : DecodedCommandBase<schema::vulkan::api_elements::vkGetSemaphoreZirconHandleFUCHSIA>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkSemaphoreGetZirconHandleInfoFUCHSIA>* pGetZirconHandleInfo{ nullptr };
    PointerDecoder<uint32_t> pZirconHandle;
};

struct Decoded_vkCmdBindInvocationMaskHUAWEI : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindInvocationMaskHUAWEI>
{
    format::HandleId commandBuffer;
    format::HandleId imageView;
};

struct Decoded_vkGetMemoryRemoteAddressNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryRemoteAddressNV>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryGetRemoteAddressInfoNV>* pMemoryGetRemoteAddressInfo{ nullptr };
    PointerDecoder<uint64_t, void*> pAddress;
};

struct Decoded_vkCmdSetPatchControlPointsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPatchControlPointsEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetRasterizerDiscardEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRasterizerDiscardEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthBiasEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthBiasEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetLogicOpEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLogicOpEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetPrimitiveRestartEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPrimitiveRestartEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCreateScreenSurfaceQNX : DecodedCommandBase<schema::vulkan::api_elements::vkCreateScreenSurfaceQNX>
{
    VkResult decoded_result;
    format::HandleId instance;
    StructPointerDecoder<Decoded_VkScreenSurfaceCreateInfoQNX>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkSurfaceKHR> pSurface;
};

struct Decoded_vkGetPhysicalDeviceScreenPresentationSupportQNX : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceScreenPresentationSupportQNX>
{
    VkBool32 decoded_result;
    format::HandleId physicalDevice;
    uint64_t window;
};

struct Decoded_vkCmdSetColorWriteEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetColorWriteEnableEXT>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkBool32> pColorWriteEnables;
};

struct Decoded_vkCmdDrawMultiEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMultiEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkMultiDrawInfoEXT>* pVertexInfo{ nullptr };
};

struct Decoded_vkCmdDrawMultiIndexedEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMultiIndexedEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkMultiDrawIndexedInfoEXT>* pIndexInfo{ nullptr };
    PointerDecoder<int32_t> pVertexOffset;
};

struct Decoded_vkCreateMicromapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateMicromapEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMicromapCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkMicromapEXT> pMicromap;
};

struct Decoded_vkDestroyMicromapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyMicromapEXT>
{
    format::HandleId device;
    format::HandleId micromap;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCmdBuildMicromapsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBuildMicromapsEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkMicromapBuildInfoEXT>* pInfos{ nullptr };
};

struct Decoded_vkBuildMicromapsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkBuildMicromapsEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    StructPointerDecoder<Decoded_VkMicromapBuildInfoEXT>* pInfos{ nullptr };
};

struct Decoded_vkCopyMicromapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCopyMicromapEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    StructPointerDecoder<Decoded_VkCopyMicromapInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkCopyMicromapToMemoryEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCopyMicromapToMemoryEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    StructPointerDecoder<Decoded_VkCopyMicromapToMemoryInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkCopyMemoryToMicromapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCopyMemoryToMicromapEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    StructPointerDecoder<Decoded_VkCopyMemoryToMicromapInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkWriteMicromapsPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkWriteMicromapsPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    HandlePointerDecoder<VkMicromapEXT> pMicromaps;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdCopyMicromapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMicromapEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyMicromapInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkCmdCopyMicromapToMemoryEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMicromapToMemoryEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyMicromapToMemoryInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkCmdCopyMemoryToMicromapEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMemoryToMicromapEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyMemoryToMicromapInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkCmdWriteMicromapsPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteMicromapsPropertiesEXT>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkMicromapEXT> pMicromaps;
    format::HandleId queryPool;
};

struct Decoded_vkGetDeviceMicromapCompatibilityEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceMicromapCompatibilityEXT>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMicromapVersionInfoEXT>* pVersionInfo{ nullptr };
    PointerDecoder<VkAccelerationStructureCompatibilityKHR> pCompatibility;
};

struct Decoded_vkGetMicromapBuildSizesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetMicromapBuildSizesEXT>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMicromapBuildInfoEXT>* pBuildInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMicromapBuildSizesInfoEXT>* pSizeInfo{ nullptr };
};

struct Decoded_vkCmdDrawClusterHUAWEI : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawClusterHUAWEI>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDrawClusterIndirectHUAWEI : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawClusterIndirectHUAWEI>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkSetDeviceMemoryPriorityEXT : DecodedCommandBase<schema::vulkan::api_elements::vkSetDeviceMemoryPriorityEXT>
{
    format::HandleId device;
    format::HandleId memory;
};

struct Decoded_vkCmdSetDispatchParametersARM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDispatchParametersARM>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDispatchParametersARM>* pDispatchParameters{ nullptr };
};

struct Decoded_vkGetDescriptorSetLayoutHostMappingInfoVALVE : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorSetLayoutHostMappingInfoVALVE>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDescriptorSetBindingReferenceVALVE>* pBindingReference{ nullptr };
    StructPointerDecoder<Decoded_VkDescriptorSetLayoutHostMappingInfoVALVE>* pHostMapping{ nullptr };
};

struct Decoded_vkGetDescriptorSetHostMappingVALVE : DecodedCommandBase<schema::vulkan::api_elements::vkGetDescriptorSetHostMappingVALVE>
{
    format::HandleId device;
    format::HandleId descriptorSet;
    PointerDecoder<uint64_t, void*> ppData;
};

struct Decoded_vkGetPipelineIndirectMemoryRequirementsNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineIndirectMemoryRequirementsNV>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkComputePipelineCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkCmdUpdatePipelineIndirectBufferNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdUpdatePipelineIndirectBufferNV>
{
    format::HandleId commandBuffer;
    format::HandleId pipeline;
};

struct Decoded_vkGetPipelineIndirectDeviceAddressNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPipelineIndirectDeviceAddressNV>
{
    VkDeviceAddress decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPipelineIndirectDeviceAddressInfoNV>* pInfo{ nullptr };
};

struct Decoded_vkCmdSetDepthClampEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthClampEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetPolygonModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPolygonModeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetRasterizationSamplesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRasterizationSamplesEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetSampleMaskEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetSampleMaskEXT>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkSampleMask> pSampleMask;
};

struct Decoded_vkCmdSetAlphaToCoverageEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetAlphaToCoverageEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetAlphaToOneEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetAlphaToOneEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetLogicOpEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLogicOpEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetColorBlendEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetColorBlendEnableEXT>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkBool32> pColorBlendEnables;
};

struct Decoded_vkCmdSetColorBlendEquationEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetColorBlendEquationEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkColorBlendEquationEXT>* pColorBlendEquations{ nullptr };
};

struct Decoded_vkCmdSetColorWriteMaskEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetColorWriteMaskEXT>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkColorComponentFlags> pColorWriteMasks;
};

struct Decoded_vkCmdSetTessellationDomainOriginEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetTessellationDomainOriginEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetRasterizationStreamEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRasterizationStreamEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetConservativeRasterizationModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetConservativeRasterizationModeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetExtraPrimitiveOverestimationSizeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetExtraPrimitiveOverestimationSizeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthClipEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthClipEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetSampleLocationsEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetSampleLocationsEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetColorBlendAdvancedEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetColorBlendAdvancedEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkColorBlendAdvancedEXT>* pColorBlendAdvanced{ nullptr };
};

struct Decoded_vkCmdSetProvokingVertexModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetProvokingVertexModeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetLineRasterizationModeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLineRasterizationModeEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetLineStippleEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetLineStippleEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetDepthClipNegativeOneToOneEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthClipNegativeOneToOneEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetViewportWScalingEnableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewportWScalingEnableNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetViewportSwizzleNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetViewportSwizzleNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkViewportSwizzleNV>* pViewportSwizzles{ nullptr };
};

struct Decoded_vkCmdSetCoverageToColorEnableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoverageToColorEnableNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetCoverageToColorLocationNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoverageToColorLocationNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetCoverageModulationModeNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoverageModulationModeNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetCoverageModulationTableEnableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoverageModulationTableEnableNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetCoverageModulationTableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoverageModulationTableNV>
{
    format::HandleId commandBuffer;
    PointerDecoder<float> pCoverageModulationTable;
};

struct Decoded_vkCmdSetShadingRateImageEnableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetShadingRateImageEnableNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetRepresentativeFragmentTestEnableNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRepresentativeFragmentTestEnableNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdSetCoverageReductionModeNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetCoverageReductionModeNV>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCreateTensorARM : DecodedCommandBase<schema::vulkan::api_elements::vkCreateTensorARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkTensorCreateInfoARM>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkTensorARM> pTensor;
};

struct Decoded_vkDestroyTensorARM : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyTensorARM>
{
    format::HandleId device;
    format::HandleId tensor;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateTensorViewARM : DecodedCommandBase<schema::vulkan::api_elements::vkCreateTensorViewARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkTensorViewCreateInfoARM>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkTensorViewARM> pView;
};

struct Decoded_vkDestroyTensorViewARM : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyTensorViewARM>
{
    format::HandleId device;
    format::HandleId tensorView;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetTensorMemoryRequirementsARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetTensorMemoryRequirementsARM>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkTensorMemoryRequirementsInfoARM>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkBindTensorMemoryARM : DecodedCommandBase<schema::vulkan::api_elements::vkBindTensorMemoryARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindTensorMemoryInfoARM>* pBindInfos{ nullptr };
};

struct Decoded_vkGetDeviceTensorMemoryRequirementsARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceTensorMemoryRequirementsARM>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDeviceTensorMemoryRequirementsARM>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkCmdCopyTensorARM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyTensorARM>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyTensorInfoARM>* pCopyTensorInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceExternalTensorPropertiesARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceExternalTensorPropertiesARM>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceExternalTensorInfoARM>* pExternalTensorInfo{ nullptr };
    StructPointerDecoder<Decoded_VkExternalTensorPropertiesARM>* pExternalTensorProperties{ nullptr };
};

struct Decoded_vkGetShaderModuleIdentifierEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetShaderModuleIdentifierEXT>
{
    format::HandleId device;
    format::HandleId shaderModule;
    StructPointerDecoder<Decoded_VkShaderModuleIdentifierEXT>* pIdentifier{ nullptr };
};

struct Decoded_vkGetShaderModuleCreateInfoIdentifierEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetShaderModuleCreateInfoIdentifierEXT>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkShaderModuleCreateInfo>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkShaderModuleIdentifierEXT>* pIdentifier{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceOpticalFlowImageFormatsNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceOpticalFlowImageFormatsNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkOpticalFlowImageFormatInfoNV>* pOpticalFlowImageFormatInfo{ nullptr };
    PointerDecoder<uint32_t> pFormatCount;
    StructPointerDecoder<Decoded_VkOpticalFlowImageFormatPropertiesNV>* pImageFormatProperties{ nullptr };
};

struct Decoded_vkCreateOpticalFlowSessionNV : DecodedCommandBase<schema::vulkan::api_elements::vkCreateOpticalFlowSessionNV>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkOpticalFlowSessionCreateInfoNV>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkOpticalFlowSessionNV> pSession;
};

struct Decoded_vkDestroyOpticalFlowSessionNV : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyOpticalFlowSessionNV>
{
    format::HandleId device;
    format::HandleId session;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkBindOpticalFlowSessionImageNV : DecodedCommandBase<schema::vulkan::api_elements::vkBindOpticalFlowSessionImageNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId session;
    format::HandleId view;
};

struct Decoded_vkCmdOpticalFlowExecuteNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdOpticalFlowExecuteNV>
{
    format::HandleId commandBuffer;
    format::HandleId session;
    StructPointerDecoder<Decoded_VkOpticalFlowExecuteInfoNV>* pExecuteInfo{ nullptr };
};

struct Decoded_vkAntiLagUpdateAMD : DecodedCommandBase<schema::vulkan::api_elements::vkAntiLagUpdateAMD>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAntiLagDataAMD>* pData{ nullptr };
};

struct Decoded_vkCreateShadersEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateShadersEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkShaderCreateInfoEXT>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkShaderEXT> pShaders;
};

struct Decoded_vkDestroyShaderEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyShaderEXT>
{
    format::HandleId device;
    format::HandleId shader;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkGetShaderBinaryDataEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetShaderBinaryDataEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId shader;
    PointerDecoder<size_t> pDataSize;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdBindShadersEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindShadersEXT>
{
    format::HandleId commandBuffer;
    PointerDecoder<VkShaderStageFlagBits> pStages;
    HandlePointerDecoder<VkShaderEXT> pShaders;
};

struct Decoded_vkCmdSetDepthClampRangeEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetDepthClampRangeEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDepthClampRangeEXT>* pDepthClampRange{ nullptr };
};

struct Decoded_vkGetFramebufferTilePropertiesQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkGetFramebufferTilePropertiesQCOM>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId framebuffer;
    PointerDecoder<uint32_t> pPropertiesCount;
    StructPointerDecoder<Decoded_VkTilePropertiesQCOM>* pProperties{ nullptr };
};

struct Decoded_vkGetDynamicRenderingTilePropertiesQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkGetDynamicRenderingTilePropertiesQCOM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkRenderingInfo>* pRenderingInfo{ nullptr };
    StructPointerDecoder<Decoded_VkTilePropertiesQCOM>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceCooperativeVectorPropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCooperativeVectorPropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkCooperativeVectorPropertiesEXT>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceCooperativeVectorPropertiesNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCooperativeVectorPropertiesNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkCooperativeVectorPropertiesEXT>* pProperties{ nullptr };
};

struct Decoded_vkConvertCooperativeVectorMatrixEXT : DecodedCommandBase<schema::vulkan::api_elements::vkConvertCooperativeVectorMatrixEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkConvertCooperativeVectorMatrixInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkConvertCooperativeVectorMatrixNV : DecodedCommandBase<schema::vulkan::api_elements::vkConvertCooperativeVectorMatrixNV>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkConvertCooperativeVectorMatrixInfoEXT>* pInfo{ nullptr };
};

struct Decoded_vkCmdConvertCooperativeVectorMatrixEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdConvertCooperativeVectorMatrixEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkConvertCooperativeVectorMatrixInfoEXT>* pInfos{ nullptr };
};

struct Decoded_vkCmdConvertCooperativeVectorMatrixNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdConvertCooperativeVectorMatrixNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkConvertCooperativeVectorMatrixInfoEXT>* pInfos{ nullptr };
};

struct Decoded_vkSetLatencySleepModeNV : DecodedCommandBase<schema::vulkan::api_elements::vkSetLatencySleepModeNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkLatencySleepModeInfoNV>* pSleepModeInfo{ nullptr };
};

struct Decoded_vkLatencySleepNV : DecodedCommandBase<schema::vulkan::api_elements::vkLatencySleepNV>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkLatencySleepInfoNV>* pSleepInfo{ nullptr };
};

struct Decoded_vkSetLatencyMarkerNV : DecodedCommandBase<schema::vulkan::api_elements::vkSetLatencyMarkerNV>
{
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkSetLatencyMarkerInfoNV>* pLatencyMarkerInfo{ nullptr };
};

struct Decoded_vkGetLatencyTimingsNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetLatencyTimingsNV>
{
    format::HandleId device;
    format::HandleId swapchain;
    StructPointerDecoder<Decoded_VkGetLatencyMarkerInfoNV>* pLatencyMarkerInfo{ nullptr };
};

struct Decoded_vkQueueNotifyOutOfBandNV : DecodedCommandBase<schema::vulkan::api_elements::vkQueueNotifyOutOfBandNV>
{
    format::HandleId queue;
    StructPointerDecoder<Decoded_VkOutOfBandQueueTypeInfoNV>* pQueueTypeInfo{ nullptr };
};

struct Decoded_vkCreateDataGraphPipelinesARM : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDataGraphPipelinesARM>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    format::HandleId pipelineCache;
    StructPointerDecoder<Decoded_VkDataGraphPipelineCreateInfoARM>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipeline> pPipelines;
};

struct Decoded_vkCreateDataGraphPipelineSessionARM : DecodedCommandBase<schema::vulkan::api_elements::vkCreateDataGraphPipelineSessionARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDataGraphPipelineSessionCreateInfoARM>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkDataGraphPipelineSessionARM> pSession;
};

struct Decoded_vkGetDataGraphPipelineSessionBindPointRequirementsARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetDataGraphPipelineSessionBindPointRequirementsARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDataGraphPipelineSessionBindPointRequirementsInfoARM>* pInfo{ nullptr };
    PointerDecoder<uint32_t> pBindPointRequirementCount;
    StructPointerDecoder<Decoded_VkDataGraphPipelineSessionBindPointRequirementARM>* pBindPointRequirements{ nullptr };
};

struct Decoded_vkGetDataGraphPipelineSessionMemoryRequirementsARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetDataGraphPipelineSessionMemoryRequirementsARM>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDataGraphPipelineSessionMemoryRequirementsInfoARM>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkBindDataGraphPipelineSessionMemoryARM : DecodedCommandBase<schema::vulkan::api_elements::vkBindDataGraphPipelineSessionMemoryARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkBindDataGraphPipelineSessionMemoryInfoARM>* pBindInfos{ nullptr };
};

struct Decoded_vkDestroyDataGraphPipelineSessionARM : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyDataGraphPipelineSessionARM>
{
    format::HandleId device;
    format::HandleId session;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCmdDispatchDataGraphARM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDispatchDataGraphARM>
{
    format::HandleId commandBuffer;
    format::HandleId session;
    StructPointerDecoder<Decoded_VkDataGraphPipelineDispatchInfoARM>* pInfo{ nullptr };
};

struct Decoded_vkGetDataGraphPipelineAvailablePropertiesARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetDataGraphPipelineAvailablePropertiesARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDataGraphPipelineInfoARM>* pPipelineInfo{ nullptr };
    PointerDecoder<uint32_t> pPropertiesCount;
    PointerDecoder<VkDataGraphPipelinePropertyARM> pProperties;
};

struct Decoded_vkGetDataGraphPipelinePropertiesARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetDataGraphPipelinePropertiesARM>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkDataGraphPipelineInfoARM>* pPipelineInfo{ nullptr };
    StructPointerDecoder<Decoded_VkDataGraphPipelinePropertyQueryResultARM>* pProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphPropertiesARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyDataGraphPropertiesARM>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pQueueFamilyDataGraphPropertyCount;
    StructPointerDecoder<Decoded_VkQueueFamilyDataGraphPropertiesARM>* pQueueFamilyDataGraphProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphProcessingEnginePropertiesARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyDataGraphProcessingEnginePropertiesARM>
{
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceQueueFamilyDataGraphProcessingEngineInfoARM>* pQueueFamilyDataGraphProcessingEngineInfo{ nullptr };
    StructPointerDecoder<Decoded_VkQueueFamilyDataGraphProcessingEnginePropertiesARM>* pQueueFamilyDataGraphProcessingEngineProperties{ nullptr };
};

struct Decoded_vkCmdSetAttachmentFeedbackLoopEnableEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetAttachmentFeedbackLoopEnableEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdBindTileMemoryQCOM : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBindTileMemoryQCOM>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkTileMemoryBindInfoQCOM>* pTileMemoryBindInfo{ nullptr };
};

struct Decoded_vkCmdDecompressMemoryEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDecompressMemoryEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkDecompressMemoryInfoEXT>* pDecompressMemoryInfoEXT{ nullptr };
};

struct Decoded_vkCmdDecompressMemoryIndirectCountEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDecompressMemoryIndirectCountEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkGetPartitionedAccelerationStructuresBuildSizesNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPartitionedAccelerationStructuresBuildSizesNV>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkPartitionedAccelerationStructureInstancesInputNV>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildSizesInfoKHR>* pSizeInfo{ nullptr };
};

struct Decoded_vkCmdBuildPartitionedAccelerationStructuresNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBuildPartitionedAccelerationStructuresNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBuildPartitionedAccelerationStructureInfoNV>* pBuildInfo{ nullptr };
};

struct Decoded_vkGetGeneratedCommandsMemoryRequirementsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetGeneratedCommandsMemoryRequirementsEXT>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkGeneratedCommandsMemoryRequirementsInfoEXT>* pInfo{ nullptr };
    StructPointerDecoder<Decoded_VkMemoryRequirements2>* pMemoryRequirements{ nullptr };
};

struct Decoded_vkCmdPreprocessGeneratedCommandsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdPreprocessGeneratedCommandsEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkGeneratedCommandsInfoEXT>* pGeneratedCommandsInfo{ nullptr };
    format::HandleId stateCommandBuffer;
};

struct Decoded_vkCmdExecuteGeneratedCommandsEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdExecuteGeneratedCommandsEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkGeneratedCommandsInfoEXT>* pGeneratedCommandsInfo{ nullptr };
};

struct Decoded_vkCreateIndirectCommandsLayoutEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateIndirectCommandsLayoutEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkIndirectCommandsLayoutCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkIndirectCommandsLayoutEXT> pIndirectCommandsLayout;
};

struct Decoded_vkDestroyIndirectCommandsLayoutEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyIndirectCommandsLayoutEXT>
{
    format::HandleId device;
    format::HandleId indirectCommandsLayout;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCreateIndirectExecutionSetEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCreateIndirectExecutionSetEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkIndirectExecutionSetCreateInfoEXT>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkIndirectExecutionSetEXT> pIndirectExecutionSet;
};

struct Decoded_vkDestroyIndirectExecutionSetEXT : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyIndirectExecutionSetEXT>
{
    format::HandleId device;
    format::HandleId indirectExecutionSet;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkUpdateIndirectExecutionSetPipelineEXT : DecodedCommandBase<schema::vulkan::api_elements::vkUpdateIndirectExecutionSetPipelineEXT>
{
    format::HandleId device;
    format::HandleId indirectExecutionSet;
    StructPointerDecoder<Decoded_VkWriteIndirectExecutionSetPipelineEXT>* pExecutionSetWrites{ nullptr };
};

struct Decoded_vkUpdateIndirectExecutionSetShaderEXT : DecodedCommandBase<schema::vulkan::api_elements::vkUpdateIndirectExecutionSetShaderEXT>
{
    format::HandleId device;
    format::HandleId indirectExecutionSet;
    StructPointerDecoder<Decoded_VkWriteIndirectExecutionSetShaderEXT>* pExecutionSetWrites{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceCooperativeMatrixFlexibleDimensionsPropertiesNV : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCooperativeMatrixFlexibleDimensionsPropertiesNV>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkCooperativeMatrixFlexibleDimensionsPropertiesNV>* pProperties{ nullptr };
};

struct Decoded_vkGetMemoryMetalHandleEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryMetalHandleEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkMemoryGetMetalHandleInfoEXT>* pGetMetalHandleInfo{ nullptr };
    PointerDecoder<uint64_t, void*> pHandle;
};

struct Decoded_vkGetMemoryMetalHandlePropertiesEXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetMemoryMetalHandlePropertiesEXT>
{
    VkResult decoded_result;
    format::HandleId device;
    uint64_t pHandle;
    StructPointerDecoder<Decoded_VkMemoryMetalHandlePropertiesEXT>* pMemoryMetalHandleProperties{ nullptr };
};

struct Decoded_vkEnumeratePhysicalDeviceQueueFamilyPerformanceCountersByRegionARM : DecodedCommandBase<schema::vulkan::api_elements::vkEnumeratePhysicalDeviceQueueFamilyPerformanceCountersByRegionARM>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    PointerDecoder<uint32_t> pCounterCount;
    StructPointerDecoder<Decoded_VkPerformanceCounterARM>* pCounters{ nullptr };
    StructPointerDecoder<Decoded_VkPerformanceCounterDescriptionARM>* pCounterDescriptions{ nullptr };
};

struct Decoded_vkCmdEndRendering2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdEndRendering2EXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkRenderingEndInfoKHR>* pRenderingEndInfo{ nullptr };
};

struct Decoded_vkCmdBeginCustomResolveEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBeginCustomResolveEXT>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkBeginCustomResolveInfoEXT>* pBeginCustomResolveInfo{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphOpticalFlowImageFormatsARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyDataGraphOpticalFlowImageFormatsARM>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkQueueFamilyDataGraphPropertiesARM>* pQueueFamilyDataGraphProperties{ nullptr };
    StructPointerDecoder<Decoded_VkDataGraphOpticalFlowImageFormatInfoARM>* pOpticalFlowImageFormatInfo{ nullptr };
    PointerDecoder<uint32_t> pFormatCount;
    StructPointerDecoder<Decoded_VkDataGraphOpticalFlowImageFormatPropertiesARM>* pImageFormatProperties{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceQueueFamilyDataGraphEngineOperationPropertiesARM : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceQueueFamilyDataGraphEngineOperationPropertiesARM>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkQueueFamilyDataGraphPropertiesARM>* pQueueFamilyDataGraphProperties{ nullptr };
    StructPointerDecoder<Decoded_VkBaseOutStructure>* pProperties{ nullptr };
};

struct Decoded_vkCmdSetComputeOccupancyPriorityNV : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetComputeOccupancyPriorityNV>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkComputeOccupancyPriorityParametersNV>* pParameters{ nullptr };
};

struct Decoded_vkGetPhysicalDeviceCooperativeMatrixProperties2EXT : DecodedCommandBase<schema::vulkan::api_elements::vkGetPhysicalDeviceCooperativeMatrixProperties2EXT>
{
    VkResult decoded_result;
    format::HandleId physicalDevice;
    StructPointerDecoder<Decoded_VkPhysicalDeviceCooperativeMatrixInfo2EXT>* pCooperativeMatrixInfo{ nullptr };
    PointerDecoder<uint32_t> pPropertyCount;
    StructPointerDecoder<Decoded_VkCooperativeMatrixProperties2EXT>* pProperties{ nullptr };
};

struct Decoded_vkCmdSetPrimitiveRestartIndexEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetPrimitiveRestartIndexEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCreateAccelerationStructureKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateAccelerationStructureKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureCreateInfoKHR>* pCreateInfo{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkAccelerationStructureKHR> pAccelerationStructure;
};

struct Decoded_vkDestroyAccelerationStructureKHR : DecodedCommandBase<schema::vulkan::api_elements::vkDestroyAccelerationStructureKHR>
{
    format::HandleId device;
    format::HandleId accelerationStructure;
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
};

struct Decoded_vkCmdBuildAccelerationStructuresKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBuildAccelerationStructuresKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* pInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildRangeInfoKHR*>* ppBuildRangeInfos{ nullptr };
};

struct Decoded_vkCmdBuildAccelerationStructuresIndirectKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdBuildAccelerationStructuresIndirectKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* pInfos{ nullptr };
    PointerDecoder<VkDeviceAddress> pIndirectDeviceAddresses;
    PointerDecoder<uint32_t> pIndirectStrides;
    PointerDecoder<uint32_t*> ppMaxPrimitiveCounts;
};

struct Decoded_vkCopyAccelerationStructureToMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCopyAccelerationStructureToMemoryKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    StructPointerDecoder<Decoded_VkCopyAccelerationStructureToMemoryInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCopyMemoryToAccelerationStructureKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCopyMemoryToAccelerationStructureKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    StructPointerDecoder<Decoded_VkCopyMemoryToAccelerationStructureInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkWriteAccelerationStructuresPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkWriteAccelerationStructuresPropertiesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    HandlePointerDecoder<VkAccelerationStructureKHR> pAccelerationStructures;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdCopyAccelerationStructureKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyAccelerationStructureKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyAccelerationStructureInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdCopyAccelerationStructureToMemoryKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyAccelerationStructureToMemoryKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyAccelerationStructureToMemoryInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdCopyMemoryToAccelerationStructureKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdCopyMemoryToAccelerationStructureKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkCopyMemoryToAccelerationStructureInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkGetAccelerationStructureDeviceAddressKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetAccelerationStructureDeviceAddressKHR>
{
    VkDeviceAddress decoded_result;
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureDeviceAddressInfoKHR>* pInfo{ nullptr };
};

struct Decoded_vkCmdWriteAccelerationStructuresPropertiesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdWriteAccelerationStructuresPropertiesKHR>
{
    format::HandleId commandBuffer;
    HandlePointerDecoder<VkAccelerationStructureKHR> pAccelerationStructures;
    format::HandleId queryPool;
};

struct Decoded_vkGetDeviceAccelerationStructureCompatibilityKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetDeviceAccelerationStructureCompatibilityKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureVersionInfoKHR>* pVersionInfo{ nullptr };
    PointerDecoder<VkAccelerationStructureCompatibilityKHR> pCompatibility;
};

struct Decoded_vkGetAccelerationStructureBuildSizesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetAccelerationStructureBuildSizesKHR>
{
    format::HandleId device;
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildGeometryInfoKHR>* pBuildInfo{ nullptr };
    PointerDecoder<uint32_t> pMaxPrimitiveCounts;
    StructPointerDecoder<Decoded_VkAccelerationStructureBuildSizesInfoKHR>* pSizeInfo{ nullptr };
};

struct Decoded_vkCmdTraceRaysKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdTraceRaysKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pRaygenShaderBindingTable{ nullptr };
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pMissShaderBindingTable{ nullptr };
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pHitShaderBindingTable{ nullptr };
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pCallableShaderBindingTable{ nullptr };
};

struct Decoded_vkCreateRayTracingPipelinesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCreateRayTracingPipelinesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId deferredOperation;
    format::HandleId pipelineCache;
    StructPointerDecoder<Decoded_VkRayTracingPipelineCreateInfoKHR>* pCreateInfos{ nullptr };
    StructPointerDecoder<Decoded_VkAllocationCallbacks>* pAllocator{ nullptr };
    HandlePointerDecoder<VkPipeline> pPipelines;
};

struct Decoded_vkGetRayTracingCaptureReplayShaderGroupHandlesKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetRayTracingCaptureReplayShaderGroupHandlesKHR>
{
    VkResult decoded_result;
    format::HandleId device;
    format::HandleId pipeline;
    PointerDecoder<uint8_t> pData;
};

struct Decoded_vkCmdTraceRaysIndirectKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdTraceRaysIndirectKHR>
{
    format::HandleId commandBuffer;
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pRaygenShaderBindingTable{ nullptr };
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pMissShaderBindingTable{ nullptr };
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pHitShaderBindingTable{ nullptr };
    StructPointerDecoder<Decoded_VkStridedDeviceAddressRegionKHR>* pCallableShaderBindingTable{ nullptr };
};

struct Decoded_vkGetRayTracingShaderGroupStackSizeKHR : DecodedCommandBase<schema::vulkan::api_elements::vkGetRayTracingShaderGroupStackSizeKHR>
{
    VkDeviceSize decoded_result;
    format::HandleId device;
    format::HandleId pipeline;
};

struct Decoded_vkCmdSetRayTracingPipelineStackSizeKHR : DecodedCommandBase<schema::vulkan::api_elements::vkCmdSetRayTracingPipelineStackSizeKHR>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDrawMeshTasksEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksEXT>
{
    format::HandleId commandBuffer;
};

struct Decoded_vkCmdDrawMeshTasksIndirectEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksIndirectEXT>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
};

struct Decoded_vkCmdDrawMeshTasksIndirectCountEXT : DecodedCommandBase<schema::vulkan::api_elements::vkCmdDrawMeshTasksIndirectCountEXT>
{
    format::HandleId commandBuffer;
    format::HandleId buffer;
    format::HandleId countBuffer;
};

GFXRECON_END_NAMESPACE(decode)
GFXRECON_END_NAMESPACE(gfxrecon)

#endif // GFXRECON_GENERATED_VULKAN_COMMAND_DECODERS_H
