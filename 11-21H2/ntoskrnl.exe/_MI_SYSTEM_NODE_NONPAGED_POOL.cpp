struct _RTL_BITMAP_EX// Size=0x10
{
    unsigned long long SizeOfBitMap;// Offset=0x0 Size=0x8
    unsigned long long * Buffer;// Offset=0x8 Size=0x8
};

struct _MI_DYNAMIC_BITMAP// Size=0x48
{
    struct _RTL_BITMAP_EX Bitmap;// Offset=0x0 Size=0x10
    unsigned long long MaximumSize;// Offset=0x10 Size=0x8
    unsigned long long Hint;// Offset=0x18 Size=0x8
    void * BaseVa;// Offset=0x20 Size=0x8
    unsigned long long SizeTopDown;// Offset=0x28 Size=0x8
    unsigned long long HintTopDown;// Offset=0x30 Size=0x8
    void * BaseVaTopDown;// Offset=0x38 Size=0x8
    unsigned long long SpinLock;// Offset=0x40 Size=0x8
};

struct _MI_SYSTEM_NODE_NONPAGED_POOL// Size=0x78
{
    struct _MI_DYNAMIC_BITMAP DynamicBitMapNonPagedPool;// Offset=0x0 Size=0x48
    unsigned long long CachedNonPagedPoolCount;// Offset=0x48 Size=0x8
    unsigned long long NonPagedPoolSpinLock;// Offset=0x50 Size=0x8
    struct _MMPFN * CachedNonPagedPool;// Offset=0x58 Size=0x8
    void * NonPagedPoolFirstVa;// Offset=0x60 Size=0x8
    void * NonPagedPoolLastVa;// Offset=0x68 Size=0x8
    struct _MI_SYSTEM_NODE_INFORMATION * SystemNodeInformation;// Offset=0x70 Size=0x8
};
