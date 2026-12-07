struct _unnamed_345// Size=0x10
{
    unsigned int Status;// Offset=0x0 Size=0x4
    unsigned long long PhysicalAddress;// Offset=0x8 Size=0x8
};

struct _unnamed_346// Size=0x10
{
    unsigned long long * StatusAddr;// Offset=0x0 Size=0x8
    unsigned long long OldStatus;// Offset=0x8 Size=0x8
};

struct _EXT_IOMMU_FLUSH_CONTEXT// Size=0x10
{
    union // Size=0x10
    {
        struct _unnamed_345 Intel;// Offset=0x0 Size=0x10
        struct _unnamed_346 Amd;// Offset=0x0 Size=0x10
    };
};
