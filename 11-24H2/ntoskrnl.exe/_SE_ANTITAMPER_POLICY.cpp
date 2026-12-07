enum _SE_ANTITAMPER_PROTECTION_TYPE
{
    AntiTamperProtectionDefault=0,
    AntiTamperProtectionConfigured=1,
    AntiTamperProtectionInherited=2,
    AntiTamperProtectionExplicit=3,
    AntiTamperProtectionDisabled=4
};

struct _SE_ANTITAMPER_POLICY_GENERAL// Size=0x8
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long ProtectionEnabled:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long Reserved:31;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1f
        };
    };
    enum _SE_ANTITAMPER_PROTECTION_TYPE ProtectionType;// Offset=0x4 Size=0x4
};

struct _SECURITY_ANTITAMPER_ENTITLEMENT// Size=0x10
{
    unsigned char RequiredSigningLevel;// Offset=0x0 Size=0x1
    unsigned long RequiredSidCount;// Offset=0x4 Size=0x4
    void ** RequiredSids;// Offset=0x8 Size=0x8
};

struct _SE_ANTITAMPER_POLICY_DEBUG// Size=0x18
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long AllowDebugging:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long RequireEntitlement:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
            unsigned long UseSpecificEntitlement:1;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1
            unsigned long Reserved:29;// Offset=0x0 Size=0x4 BitOffset=0x3 BitSize=0x1d
        };
    };
    struct _SECURITY_ANTITAMPER_ENTITLEMENT EntitlementRequirements;// Offset=0x8 Size=0x10
};

struct _SECURITY_ISOLATION_CONFIGURATION_UI// Size=0x4
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long BlockUiAccess:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long AllowExternalHook:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
            unsigned long AllowHandleAccess:1;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1
            unsigned long AllowWindowMessages:1;// Offset=0x0 Size=0x4 BitOffset=0x3 BitSize=0x1
            unsigned long AllowSyntheticInput:1;// Offset=0x0 Size=0x4 BitOffset=0x4 BitSize=0x1
            unsigned long Reserved:27;// Offset=0x0 Size=0x4 BitOffset=0x5 BitSize=0x1b
        };
    };
};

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

struct _SE_ANTITAMPER_POLICY_THREAD// Size=0x4
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long Reserved:32;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x20
        };
    };
};

struct _SE_ANTITAMPER_POLICY_TOKEN// Size=0x4
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long Reserved:32;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x20
        };
    };
};

struct _SE_ANTITAMPER_POLICY_OBJECT_TYPES// Size=0x10
{
    struct _SECURITY_ANTITAMPER_POLICY_PROCESS Process;// Offset=0x0 Size=0x8
    struct _SE_ANTITAMPER_POLICY_THREAD Thread;// Offset=0x8 Size=0x4
    struct _SE_ANTITAMPER_POLICY_TOKEN Token;// Offset=0xc Size=0x4
};

struct _SE_ANTITAMPER_POLICY_SIGNING// Size=0x8
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long RequireSigning:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long RequireSignedLibraries:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
            unsigned long Reserved:30;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1e
        };
    };
    unsigned char RequiredSigningLevel;// Offset=0x4 Size=0x1
};

struct _SE_ANTITAMPER_POLICY// Size=0x40
{
    struct _SE_ANTITAMPER_POLICY_GENERAL GeneralPolicy;// Offset=0x0 Size=0x8
    struct _SE_ANTITAMPER_POLICY_DEBUG DebugPolicy;// Offset=0x8 Size=0x18
    struct _SECURITY_ISOLATION_CONFIGURATION_UI UiPolicy;// Offset=0x20 Size=0x4
    struct _SE_ANTITAMPER_POLICY_OBJECT_TYPES ObjectTypePolicy;// Offset=0x24 Size=0x10
    struct _SE_ANTITAMPER_POLICY_SIGNING SigningPolicy;// Offset=0x34 Size=0x8
};
