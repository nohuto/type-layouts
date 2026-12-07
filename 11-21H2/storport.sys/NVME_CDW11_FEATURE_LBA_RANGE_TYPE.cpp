union NVME_CDW11_FEATURE_LBA_RANGE_TYPE// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long NUM:6;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x6
        unsigned long Reserved0:26;// Offset=0x0 Size=0x4 BitOffset=0x6 BitSize=0x1a
    };
    unsigned long AsUlong;// Offset=0x0 Size=0x4
};
