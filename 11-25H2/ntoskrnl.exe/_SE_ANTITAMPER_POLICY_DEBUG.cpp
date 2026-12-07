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
