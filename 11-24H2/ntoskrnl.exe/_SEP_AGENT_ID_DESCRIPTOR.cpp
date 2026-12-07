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

struct _UNICODE_STRING// Size=0x10
{
    unsigned short Length;// Offset=0x0 Size=0x2
    unsigned short MaximumLength;// Offset=0x2 Size=0x2
    wchar_t * Buffer;// Offset=0x8 Size=0x8
};

struct _SEP_AGENT_ID_DESCRIPTOR// Size=0x20
{
    struct _EX_PUSH_LOCK Lock;// Offset=0x0 Size=0x8
    long long ReferenceCount;// Offset=0x8 Size=0x8
    struct _UNICODE_STRING Value;// Offset=0x10 Size=0x10
};
