struct _MI_IMAGE_ADDITIONAL_FLAGS// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long SizeOfHeader:12;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0xc
        unsigned long FilesystemWantsRva:1;// Offset=0x0 Size=0x4 BitOffset=0xc BitSize=0x1
    };
};

union _unnamed_699// Size=0x4
{
    unsigned long LongFlags;// Offset=0x0 Size=0x4
    struct _MI_IMAGE_ADDITIONAL_FLAGS Flags;// Offset=0x0 Size=0x4
};
