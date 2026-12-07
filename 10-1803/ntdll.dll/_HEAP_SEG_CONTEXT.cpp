struct _unnamed_265// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char FullDecommit:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char ReleaseEmptySegments:1;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x1
    };
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _RTL_RB_TREE// Size=0x10
{
    struct _RTL_BALANCED_NODE * Root;// Offset=0x0 Size=0x8
    union // Size=0x1
    {
        struct // Size=0x1
        {
            unsigned char Encoded:1;// Offset=0x8 Size=0x1 BitOffset=0x0 BitSize=0x1
        };
        struct _RTL_BALANCED_NODE * Min;// Offset=0x8 Size=0x8
    };
};

struct _HEAP_SEG_CONTEXT// Size=0x78
{
    unsigned long long SegmentMask;// Offset=0x0 Size=0x8
    unsigned char UnitShift;// Offset=0x8 Size=0x1
    unsigned char PagesPerUnitShift;// Offset=0x9 Size=0x1
    unsigned char FirstDescriptorIndex;// Offset=0xa Size=0x1
    unsigned char CachedCommitSoftShift;// Offset=0xb Size=0x1
    unsigned char CachedCommitHighShift;// Offset=0xc Size=0x1
    struct _unnamed_265 Flags;// Offset=0xd Size=0x1
    unsigned long MaxAllocationSize;// Offset=0x10 Size=0x4
    unsigned long long SegmentLock;// Offset=0x18 Size=0x8
    struct _LIST_ENTRY SegmentListHead;// Offset=0x20 Size=0x10
    unsigned long long SegmentCount;// Offset=0x30 Size=0x8
    struct _RTL_RB_TREE FreePageRanges;// Offset=0x38 Size=0x10
    struct _HEAP_RUNTIME_MEMORY_STATS * MemStats;// Offset=0x48 Size=0x8
    void * LfhContext;// Offset=0x50 Size=0x8
    void * VsContext;// Offset=0x58 Size=0x8
    struct RTL_HP_ENV_HANDLE EnvHandle;// Offset=0x60 Size=0x10
    void * Heap;// Offset=0x70 Size=0x8
};
