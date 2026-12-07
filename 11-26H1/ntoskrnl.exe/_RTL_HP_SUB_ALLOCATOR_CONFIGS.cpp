union _RTL_HP_LFH_CONFIG// Size=0x4
{
    unsigned short MaxBlockSize;// Offset=0x0 Size=0x2
    struct // Size=0x2
    {
        unsigned short WitholdPageCrossingBlocks:1;// Offset=0x2 Size=0x2 BitOffset=0x0 BitSize=0x1
    };
    unsigned long AllFields;// Offset=0x0 Size=0x4
};

struct _unnamed_966// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char PageAlignLargeAllocs:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char EnableDelayFree:1;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x1
    };
};

union _RTL_HP_VS_CONFIG// Size=0x1
{
    struct _unnamed_966 Flags;// Offset=0x0 Size=0x1
    unsigned char AllFields;// Offset=0x0 Size=0x1
};

union _RTL_HP_PG_CONFIG// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char UnderflowRate:4;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x4
        unsigned char PageAlignLargeAllocs:1;// Offset=0x0 Size=0x1 BitOffset=0x4 BitSize=0x1
        unsigned char Spare:3;// Offset=0x0 Size=0x1 BitOffset=0x5 BitSize=0x3
    };
    unsigned char AllFields;// Offset=0x0 Size=0x1
};

struct _RTL_HP_SUB_ALLOCATOR_CONFIGS// Size=0x8
{
    union _RTL_HP_LFH_CONFIG LfhConfigs;// Offset=0x0 Size=0x4
    union _RTL_HP_VS_CONFIG VsConfigs;// Offset=0x4 Size=0x1
    union _RTL_HP_PG_CONFIG PgConfigs;// Offset=0x5 Size=0x1
};
