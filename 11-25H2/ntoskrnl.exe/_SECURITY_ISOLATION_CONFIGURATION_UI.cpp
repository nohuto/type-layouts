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
