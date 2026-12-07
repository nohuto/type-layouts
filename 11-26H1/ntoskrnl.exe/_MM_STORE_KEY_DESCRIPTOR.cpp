struct _unnamed_1806// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long KeyType:2;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x2
        unsigned long Spare:10;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0xa
    };
};

union _MM_STORE_SUB_KEY_DESCRIPTOR// Size=0x8
{
    struct _unnamed_1806 Flags;// Offset=0x0 Size=0x4
    void * VirtualAddress;// Offset=0x0 Size=0x8
};

struct _MM_STORE_KEY_DESCRIPTOR// Size=0x10
{
    unsigned long long ContainerKey;// Offset=0x0 Size=0x8
    union _MM_STORE_SUB_KEY_DESCRIPTOR SubKey;// Offset=0x8 Size=0x8
};
