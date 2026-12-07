struct _SECURITY_ANTITAMPER_POLICY_CROSS_INSTANCE_ACCESS// Size=0x4
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long AllowReadVirtualMemory:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long AllowDuplicateHandle:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
            unsigned long Reserved:30;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1e
        };
    };
};

struct _SECURITY_ANTITAMPER_POLICY_PROCESS// Size=0x8
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long NeverInheritFromParent:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long AllowInheritFromAnyIdentity:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
            unsigned long ShareInstanceWithChildren:1;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1
            unsigned long Reserved:29;// Offset=0x0 Size=0x4 BitOffset=0x3 BitSize=0x1d
        };
    };
    struct _SECURITY_ANTITAMPER_POLICY_CROSS_INSTANCE_ACCESS CrossInstanceAccess;// Offset=0x4 Size=0x4
};
