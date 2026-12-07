struct _RTL_BALANCED_NODE// Size=0x18
{
    union // Size=0x10
    {
        struct _RTL_BALANCED_NODE * Children[2];// Offset=0x0 Size=0x10
        struct _RTL_BALANCED_NODE * Left;// Offset=0x0 Size=0x8
        struct _RTL_BALANCED_NODE * Right;// Offset=0x8 Size=0x8
    };
    union // Size=0x1
    {
        struct // Size=0x1
        {
            union // Size=0x1
            {
                unsigned char Red:1;// Offset=0x10 Size=0x1 BitOffset=0x0 BitSize=0x1
                unsigned char Balance:2;// Offset=0x10 Size=0x1 BitOffset=0x0 BitSize=0x2
            };
        };
        unsigned long long ParentValue;// Offset=0x10 Size=0x8
    };
};

struct _SINGLE_LIST_ENTRY// Size=0x8
{
    struct _SINGLE_LIST_ENTRY * Next;// Offset=0x0 Size=0x8
};

struct _anonymous_1289// Size=0x8
{
    struct // Size=0x8
    {
        unsigned long long AllocationType:3;// Offset=0x0 Size=0x8 BitOffset=0x0 BitSize=0x3
        unsigned long long Inserted:1;// Offset=0x0 Size=0x8 BitOffset=0x3 BitSize=0x1
    };
};

struct _anonymous_1290// Size=0x8
{
    unsigned long long PrototypePtesFlags;// Offset=0x0 Size=0x8
};

union _anonymous_1291// Size=0x8
{
    struct _anonymous_1289 e1;// Offset=0x0 Size=0x8
    struct _anonymous_1290 e2;// Offset=0x0 Size=0x8
};

struct _MI_PROTOTYPE_PTES_NODE// Size=0x20
{
    struct _RTL_BALANCED_NODE Node;// Offset=0x0 Size=0x18
    union _anonymous_1291 u1;// Offset=0x18 Size=0x8
};

union _anonymous_1877// Size=0x4
{
    unsigned long ReferenceCount;// Offset=0x0 Size=0x4
    unsigned long NumberOfPtesToFree;// Offset=0x0 Size=0x4
};

struct _MI_PER_SESSION_PROTOS// Size=0x58
{
    union // Size=0x18
    {
        struct _RTL_BALANCED_NODE SessionProtoNode;// Offset=0x0 Size=0x18
        struct _SINGLE_LIST_ENTRY FreeList;// Offset=0x0 Size=0x8
        void * DriverAddress;// Offset=0x0 Size=0x8
        struct _MI_PROTOTYPE_PTES_NODE ProtosNode;// Offset=0x18 Size=0x20
    };
    unsigned long long NumberOfPtes;// Offset=0x38 Size=0x8
    union // Size=0x4
    {
        unsigned long SessionId;// Offset=0x40 Size=0x4
        struct _SUBSECTION * Subsection;// Offset=0x40 Size=0x8
    };
    struct _MMPTE * SubsectionBase;// Offset=0x48 Size=0x8
    union _anonymous_1877 u2;// Offset=0x50 Size=0x4
};
