struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _EX_PUSH_LOCK// Size=0x8
{
    union // Size=0x8
    {
        struct // Size=0x8
        {
            unsigned long long Locked:1;// Offset=0x0 Size=0x8 BitOffset=0x0 BitSize=0x1
            unsigned long long Waiting:1;// Offset=0x0 Size=0x8 BitOffset=0x1 BitSize=0x1
            unsigned long long Waking:1;// Offset=0x0 Size=0x8 BitOffset=0x2 BitSize=0x1
            unsigned long long MultipleShared:1;// Offset=0x0 Size=0x8 BitOffset=0x3 BitSize=0x1
            unsigned long long Shared:60;// Offset=0x0 Size=0x8 BitOffset=0x4 BitSize=0x3c
        };
        unsigned long long Value;// Offset=0x0 Size=0x8
        void * Ptr;// Offset=0x0 Size=0x8
    };
};

struct _EX_RUNDOWN_REF// Size=0x8
{
    union // Size=0x8
    {
        unsigned long long Count;// Offset=0x0 Size=0x8
        void * Ptr;// Offset=0x0 Size=0x8
    };
};

struct _OB_HANDLE_REVOCATION_BLOCK// Size=0x30
{
    struct _LIST_ENTRY RevocationInfos;// Offset=0x0 Size=0x10
    struct _EX_PUSH_LOCK Lock;// Offset=0x10 Size=0x8
    struct _EX_RUNDOWN_REF Rundown;// Offset=0x18 Size=0x8
    long long ReferenceCount;// Offset=0x20 Size=0x8
    unsigned char Revoked;// Offset=0x28 Size=0x1
};
