enum _IOMMU_DMA_LOGICAL_ALLOCATOR_TYPE
{
    IommuDmaLogicalAllocatorNone=0,
    IommuDmaLogicalAllocatorBuddy=1,
    IommuDmaLogicalAllocatorMax=2
};

struct _unnamed_1886// Size=0x4
{
    unsigned long AddressWidth;// Offset=0x0 Size=0x4
};

struct _IOMMU_DMA_LOGICAL_ALLOCATOR_CONFIG// Size=0x8
{
    enum _IOMMU_DMA_LOGICAL_ALLOCATOR_TYPE LogicalAllocatorType;// Offset=0x0 Size=0x4
    struct _unnamed_1886 BuddyAllocatorConfig;// Offset=0x4 Size=0x4
};
