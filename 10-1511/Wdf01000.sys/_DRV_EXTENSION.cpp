struct _UNICODE_STRING// Size=0x10
{
    unsigned short Length;// Offset=0x0 Size=0x2
    unsigned short MaximumLength;// Offset=0x2 Size=0x2
    unsigned short * Buffer;// Offset=0x8 Size=0x8
};

struct _DRV_EXTENSION// Size=0x10
{
    struct _UNICODE_STRING ParametersRegistryPath;// Offset=0x0 Size=0x10
};
