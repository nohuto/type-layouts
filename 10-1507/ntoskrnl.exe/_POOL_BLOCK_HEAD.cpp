struct _POOL_HEADER// Size=0x10
{
    union // Size=0x4
    {
        struct // Size=0x4
        {
            unsigned short PreviousSize:8;// Offset=0x0 Size=0x2 BitOffset=0x0 BitSize=0x8
            unsigned short PoolIndex:8;// Offset=0x0 Size=0x2 BitOffset=0x8 BitSize=0x8
            unsigned short BlockSize:8;// Offset=0x2 Size=0x2 BitOffset=0x0 BitSize=0x8
            unsigned short PoolType:8;// Offset=0x2 Size=0x2 BitOffset=0x8 BitSize=0x8
        };
        unsigned long Ulong1;// Offset=0x0 Size=0x4
    };
    unsigned long PoolTag;// Offset=0x4 Size=0x4
    union // Size=0x8
    {
        struct _EPROCESS * ProcessBilled;// Offset=0x8 Size=0x8
        unsigned short AllocatorBackTraceIndex;// Offset=0x8 Size=0x2
    };
    unsigned short PoolTagHash;// Offset=0xa Size=0x2
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _POOL_BLOCK_HEAD// Size=0x20
{
    struct _POOL_HEADER Header;// Offset=0x0 Size=0x10
    struct _LIST_ENTRY List;// Offset=0x10 Size=0x10
};
