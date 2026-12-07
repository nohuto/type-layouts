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
