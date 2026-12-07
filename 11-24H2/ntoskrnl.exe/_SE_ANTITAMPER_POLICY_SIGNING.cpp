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
