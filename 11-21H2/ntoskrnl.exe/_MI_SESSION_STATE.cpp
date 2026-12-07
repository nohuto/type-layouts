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

struct _RTL_AVL_TREE// Size=0x8
{
    struct _RTL_BALANCED_NODE * Root;// Offset=0x0 Size=0x8
};

struct _MI_SYSTEM_VIEWS// Size=0x18
{
    struct _EX_PUSH_LOCK SystemSpaceViewLock;// Offset=0x0 Size=0x8
    struct _RTL_AVL_TREE ViewRoot;// Offset=0x8 Size=0x8
    unsigned long ViewCount;// Offset=0x10 Size=0x4
};

struct _MI_HUGE_SYSTEM_VIEW_HEAD// Size=0x10
{
    struct _RTL_AVL_TREE ViewRoot;// Offset=0x0 Size=0x8
    unsigned long ViewCount;// Offset=0x8 Size=0x4
    long Lock;// Offset=0xc Size=0x4
};

struct _MI_SESSION_STATE// Size=0x1058
{
    struct _MI_SYSTEM_VIEWS SystemSession;// Offset=0x0 Size=0x18
    unsigned char CodePageEdited;// Offset=0x18 Size=0x1
    void * DynamicVaStart;// Offset=0x20 Size=0x8
    void * ImageVaStart;// Offset=0x28 Size=0x8
    struct _MI_HUGE_SYSTEM_VIEW_HEAD SystemViewBuckets[256];// Offset=0x30 Size=0x1000
    struct _EX_PUSH_LOCK IdLock;// Offset=0x1030 Size=0x8
    struct _EPROCESS * LeaderProcess;// Offset=0x1038 Size=0x8
    struct _EX_PUSH_LOCK InitializeLock;// Offset=0x1040 Size=0x8
    void * SessionBase;// Offset=0x1048 Size=0x8
    struct _RTL_AVL_TREE SessionIdNodes;// Offset=0x1050 Size=0x8
};
