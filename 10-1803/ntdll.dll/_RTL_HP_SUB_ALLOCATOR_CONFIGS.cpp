struct _unnamed_393// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long ForceEnable:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
    };
};

struct _RTL_HP_LFH_CONFIG// Size=0xc
{
    unsigned long MaxBlockSize;// Offset=0x0 Size=0x4
    unsigned long MaxSubsegmentSize;// Offset=0x4 Size=0x4
    struct _unnamed_393 Flags;// Offset=0x8 Size=0x4
};

struct _unnamed_335// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long PageAlignLargeAllocs:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
        unsigned long FullDecommit:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
    };
};

struct _RTL_HP_VS_CONFIG// Size=0x4
{
    struct _unnamed_335 Flags;// Offset=0x0 Size=0x4
};

struct _RTL_HP_SUB_ALLOCATOR_CONFIGS// Size=0x10
{
    struct _RTL_HP_LFH_CONFIG LfhConfigs;// Offset=0x0 Size=0xc
    struct _RTL_HP_VS_CONFIG VsConfigs;// Offset=0xc Size=0x4
};
