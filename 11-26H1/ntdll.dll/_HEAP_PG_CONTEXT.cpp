struct _HEAP_SUBALLOCATOR_CALLBACKS// Size=0x30
{
    unsigned long long Allocate;// Offset=0x0 Size=0x8
    unsigned long long Free;// Offset=0x8 Size=0x8
    unsigned long long Commit;// Offset=0x10 Size=0x8
    unsigned long long Decommit;// Offset=0x18 Size=0x8
    unsigned long long ExtendContext;// Offset=0x20 Size=0x8
    unsigned long long TlsCleanup;// Offset=0x28 Size=0x8
};

union _unnamed_373// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char UseFillPatternOnly:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char Spare:7;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x7
    };
    unsigned char AllBits;// Offset=0x0 Size=0x1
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

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _HEAP_PG_CONTEXT// Size=0x90
{
    void * BackendCtx;// Offset=0x0 Size=0x8
    struct _HEAP_SUBALLOCATOR_CALLBACKS Callbacks;// Offset=0x8 Size=0x30
    void * HeapForLogging;// Offset=0x38 Size=0x8
    struct RTL_HP_ENV_HANDLE EnvHandle;// Offset=0x40 Size=0x10
    unsigned long long MaxAllocationSize;// Offset=0x50 Size=0x8
    union _unnamed_373 Flags;// Offset=0x58 Size=0x1
    unsigned char FillPatternKey;// Offset=0x59 Size=0x1
    unsigned char LockType;// Offset=0x5a Size=0x1
    union _RTL_HP_PG_CONFIG Config;// Offset=0x5b Size=0x1
    unsigned short DelayFreeCommitPageLimit;// Offset=0x5c Size=0x2
    unsigned long long Lock;// Offset=0x60 Size=0x8
    struct _RTL_RB_TREE BusyDescriptors;// Offset=0x68 Size=0x10
    struct _LIST_ENTRY DelayFreedDescriptors;// Offset=0x78 Size=0x10
    unsigned long BusyDescriptorCount;// Offset=0x88 Size=0x4
    unsigned long DelayFreedDescriptorCount;// Offset=0x8c Size=0x4
};
