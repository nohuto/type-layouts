struct _RTL_FEATURE_DESCRIPTOR_LAYOUT// Size=0x10
{
    unsigned long Size;// Offset=0x0 Size=0x4
    unsigned long Alignment;// Offset=0x4 Size=0x4
    unsigned long StateCacheOffset;// Offset=0x8 Size=0x4
    unsigned long FeatureIdOffset;// Offset=0xc Size=0x4
};

struct _RTL_FEATURE_USAGE_CONTEXT// Size=0x30
{
    void * DescriptorStart;// Offset=0x0 Size=0x8
    void * DescriptorEnd;// Offset=0x8 Size=0x8
    void * CallbackContext;// Offset=0x10 Size=0x8
    unsigned long DescriptorVersion;// Offset=0x18 Size=0x4
    unsigned long Unused;// Offset=0x1c Size=0x4
    struct _RTL_FEATURE_DESCRIPTOR_LAYOUT DescriptorLayout;// Offset=0x20 Size=0x10
};
