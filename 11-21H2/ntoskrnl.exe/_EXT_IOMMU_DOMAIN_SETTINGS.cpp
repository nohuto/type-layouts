struct _unnamed_356// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char EnableTranslation:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char Reserved:7;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x7
    };
};

struct _EXT_IOMMU_S1_X64_DOMAIN_SETTINGS// Size=0x10
{
    struct _unnamed_356 Flags;// Offset=0x0 Size=0x1
    unsigned long long PageTableRoot;// Offset=0x8 Size=0x8
};

struct _unnamed_346// Size=0x10
{
    unsigned char PageTableRootLevel;// Offset=0x0 Size=0x1
    unsigned char InputSize;// Offset=0x1 Size=0x1
    unsigned long long PageTableRoot;// Offset=0x8 Size=0x8
};

struct _EXT_IOMMU_DOMAIN_SETTINGS// Size=0x20
{
    struct _EXT_IOMMU_S1_X64_DOMAIN_SETTINGS S1;// Offset=0x0 Size=0x10
    struct _unnamed_346 S2;// Offset=0x10 Size=0x10
};
