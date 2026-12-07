struct _VF_AVL_TREE_NODE// Size=0x10
{
    void * p;// Offset=0x0 Size=0x8
    unsigned long long RangeSize;// Offset=0x8 Size=0x8
};

struct _VF_AVL_TREE_NODE_EX// Size=0x18
{
    struct _VF_AVL_TREE_NODE Base;// Offset=0x0 Size=0x10
    unsigned long SessionId;// Offset=0x10 Size=0x4
};

struct _VF_TARGET_ALL_SHARED_EXPORT_THUNKS// Size=0x18
{
    struct _VERIFIER_SHARED_EXPORT_THUNK * SharedExportThunks;// Offset=0x0 Size=0x8
    struct _VERIFIER_SHARED_EXPORT_THUNK * PoolSharedExportThunks;// Offset=0x8 Size=0x8
    struct _VERIFIER_SHARED_EXPORT_THUNK * XdvSharedExportThunks;// Offset=0x10 Size=0x8
};

struct _unnamed_1548// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long SnapSharedExportsFailed:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
        unsigned long Spare:31;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1f
    };
};

union _unnamed_1549// Size=0x18
{
    union // Size=0x18
    {
        struct _VF_TARGET_ALL_SHARED_EXPORT_THUNKS AllSharedExportThunks;// Offset=0x0 Size=0x18
        struct _unnamed_1548 Flags;// Offset=0x0 Size=0x4
    };
};

struct _VF_TARGET_DRIVER// Size=0x40
{
    struct _VF_AVL_TREE_NODE_EX TreeNode;// Offset=0x0 Size=0x18
    union _unnamed_1549 u1;// Offset=0x18 Size=0x18
    struct _DRIVER_OBJECT * DriverObject;// Offset=0x30 Size=0x8
    struct _VF_TARGET_VERIFIED_DRIVER_DATA * VerifiedData;// Offset=0x38 Size=0x8
};
