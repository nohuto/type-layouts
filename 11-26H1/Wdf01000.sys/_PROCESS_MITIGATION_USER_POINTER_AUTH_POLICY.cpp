struct _PROCESS_MITIGATION_USER_POINTER_AUTH_POLICY// Size=0x4
{
    union // Size=0x4
    {
        unsigned long Flags;// Offset=0x0 Size=0x4
        struct // Size=0x4
        {
            unsigned long EnablePointerAuthUserIp:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long ReservedFlags:31;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1f
        };
    };
};
