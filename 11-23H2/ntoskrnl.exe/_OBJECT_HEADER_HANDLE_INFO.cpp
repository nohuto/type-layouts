struct _OBJECT_HANDLE_COUNT_ENTRY// Size=0x10
{
    struct _EPROCESS * Process;// Offset=0x0 Size=0x8
    struct // Size=0x4
    {
        unsigned long HandleCount:24;// Offset=0x8 Size=0x4 BitOffset=0x0 BitSize=0x18
        unsigned long LockCount:8;// Offset=0x8 Size=0x4 BitOffset=0x18 BitSize=0x8
    };
};

struct _OBJECT_HEADER_HANDLE_INFO// Size=0x10
{
    union // Size=0x8
    {
        struct _OBJECT_HANDLE_COUNT_DATABASE * HandleCountDataBase;// Offset=0x0 Size=0x8
        struct _OBJECT_HANDLE_COUNT_ENTRY SingleEntry;// Offset=0x0 Size=0x10
    };
};
