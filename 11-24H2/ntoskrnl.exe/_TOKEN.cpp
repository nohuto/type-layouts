struct _LUID// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    long HighPart;// Offset=0x4 Size=0x4
};

struct _TOKEN_SOURCE// Size=0x10
{
    char SourceName[8];// Offset=0x0 Size=0x8
    struct _LUID SourceIdentifier;// Offset=0x8 Size=0x8
};

struct _unnamed_9// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    long HighPart;// Offset=0x4 Size=0x4
};

union _LARGE_INTEGER// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    long HighPart;// Offset=0x4 Size=0x4
    struct _unnamed_9 u;// Offset=0x0 Size=0x8
    long long QuadPart;// Offset=0x0 Size=0x8
};

struct _SEP_TOKEN_PRIVILEGES// Size=0x18
{
    unsigned long long Present;// Offset=0x0 Size=0x8
    unsigned long long Enabled;// Offset=0x8 Size=0x8
    unsigned long long EnabledByDefault;// Offset=0x10 Size=0x8
};

struct _TOKEN_AUDIT_POLICY// Size=0x1f
{
    unsigned char PerUserPolicy[31];// Offset=0x0 Size=0x1f
};

struct _SEP_AUDIT_POLICY// Size=0x20
{
    struct _TOKEN_AUDIT_POLICY AdtTokenPolicy;// Offset=0x0 Size=0x1f
    unsigned char PolicySetStatus;// Offset=0x1f Size=0x1
};

enum _TOKEN_TYPE
{
    TokenPrimary=1,
    TokenImpersonation=2
};

enum _SECURITY_IMPERSONATION_LEVEL
{
    SecurityAnonymous=0,
    SecurityIdentification=1,
    SecurityImpersonation=2,
    SecurityDelegation=3
};

struct _SID_AND_ATTRIBUTES_HASH// Size=0x110
{
    unsigned long SidCount;// Offset=0x0 Size=0x4
    struct _SID_AND_ATTRIBUTES * SidAttr;// Offset=0x8 Size=0x8
    unsigned long long Hash[32];// Offset=0x10 Size=0x100
};

struct _TOKEN// Size=0x5d0
{
    struct _TOKEN_SOURCE TokenSource;// Offset=0x0 Size=0x10
    struct _LUID TokenId;// Offset=0x10 Size=0x8
    struct _LUID AuthenticationId;// Offset=0x18 Size=0x8
    struct _LUID ParentTokenId;// Offset=0x20 Size=0x8
    union _LARGE_INTEGER ExpirationTime;// Offset=0x28 Size=0x8
    struct _ERESOURCE * TokenLock;// Offset=0x30 Size=0x8
    struct _LUID ModifiedId;// Offset=0x38 Size=0x8
    struct _SEP_TOKEN_PRIVILEGES Privileges;// Offset=0x40 Size=0x18
    struct _SEP_AUDIT_POLICY AuditPolicy;// Offset=0x58 Size=0x20
    unsigned long SessionId;// Offset=0x78 Size=0x4
    unsigned long UserAndGroupCount;// Offset=0x7c Size=0x4
    unsigned long RestrictedSidCount;// Offset=0x80 Size=0x4
    unsigned long VariableLength;// Offset=0x84 Size=0x4
    unsigned long DynamicCharged;// Offset=0x88 Size=0x4
    unsigned long DynamicAvailable;// Offset=0x8c Size=0x4
    unsigned long DefaultOwnerIndex;// Offset=0x90 Size=0x4
    struct _SID_AND_ATTRIBUTES * UserAndGroups;// Offset=0x98 Size=0x8
    struct _SID_AND_ATTRIBUTES * RestrictedSids;// Offset=0xa0 Size=0x8
    void * PrimaryGroup;// Offset=0xa8 Size=0x8
    unsigned long * DynamicPart;// Offset=0xb0 Size=0x8
    struct _ACL * DefaultDacl;// Offset=0xb8 Size=0x8
    enum _TOKEN_TYPE TokenType;// Offset=0xc0 Size=0x4
    enum _SECURITY_IMPERSONATION_LEVEL ImpersonationLevel;// Offset=0xc4 Size=0x4
    unsigned long TokenFlags;// Offset=0xc8 Size=0x4
    unsigned char TokenInUse;// Offset=0xcc Size=0x1
    unsigned char AgentIdInitializationComplete;// Offset=0xcd Size=0x1
    unsigned long IntegrityLevelIndex;// Offset=0xd0 Size=0x4
    unsigned long MandatoryPolicy;// Offset=0xd4 Size=0x4
    struct _SEP_LOGON_SESSION_REFERENCES * LogonSession;// Offset=0xd8 Size=0x8
    struct _LUID OriginatingLogonSession;// Offset=0xe0 Size=0x8
    struct _SID_AND_ATTRIBUTES_HASH SidHash;// Offset=0xe8 Size=0x110
    struct _SID_AND_ATTRIBUTES_HASH RestrictedSidHash;// Offset=0x1f8 Size=0x110
    struct _AUTHZBASEP_SECURITY_ATTRIBUTES_INFORMATION * pSecurityAttributes;// Offset=0x308 Size=0x8
    void * Package;// Offset=0x310 Size=0x8
    struct _SID_AND_ATTRIBUTES * Capabilities;// Offset=0x318 Size=0x8
    unsigned long CapabilityCount;// Offset=0x320 Size=0x4
    struct _SID_AND_ATTRIBUTES_HASH CapabilitiesHash;// Offset=0x328 Size=0x110
    struct _SEP_LOWBOX_NUMBER_ENTRY * LowboxNumberEntry;// Offset=0x438 Size=0x8
    struct _SEP_CACHED_HANDLES_ENTRY * LowboxHandlesEntry;// Offset=0x440 Size=0x8
    struct _AUTHZBASEP_CLAIM_ATTRIBUTES_COLLECTION * pClaimAttributes;// Offset=0x448 Size=0x8
    void * TrustLevelSid;// Offset=0x450 Size=0x8
    struct _TOKEN * TrustLinkedToken;// Offset=0x458 Size=0x8
    void * IntegrityLevelSidValue;// Offset=0x460 Size=0x8
    struct _SEP_SID_VALUES_BLOCK * TokenSidValues;// Offset=0x468 Size=0x8
    struct _SEP_LUID_TO_INDEX_MAP_ENTRY * IndexEntry;// Offset=0x470 Size=0x8
    struct _SEP_TOKEN_DIAG_TRACK_ENTRY * DiagnosticInfo;// Offset=0x478 Size=0x8
    struct _SEP_CACHED_HANDLES_ENTRY * BnoIsolationHandlesEntry;// Offset=0x480 Size=0x8
    void * SessionObject;// Offset=0x488 Size=0x8
    union // Size=0x8
    {
        unsigned long long TokenFlags2;// Offset=0x490 Size=0x8
        struct // Size=0x4
        {
            unsigned long IsInstaller:1;// Offset=0x490 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long IsAgentic:1;// Offset=0x490 Size=0x4 BitOffset=0x1 BitSize=0x1
        };
    };
    struct _SID_AND_ATTRIBUTES * AntiTamperSids;// Offset=0x498 Size=0x8
    unsigned long AntiTamperSidCount;// Offset=0x4a0 Size=0x4
    struct _SEP_AGENT_ID_DESCRIPTOR * AgentIdDescriptor;// Offset=0x4a8 Size=0x8
    struct _SID_AND_ATTRIBUTES_HASH AntiTamperSidHash;// Offset=0x4b0 Size=0x110
    struct _SEP_ANTITAMPER_ENTRY * AntiTamperEntry;// Offset=0x5c0 Size=0x8
    unsigned long long VariablePart;// Offset=0x5c8 Size=0x8
};
