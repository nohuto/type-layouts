union NVME_CDW12_MFND_QUERY_NAMESPACE_PAGE_MAP// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long NLB:20;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x14
        unsigned long Reserved:12;// Offset=0x0 Size=0x4 BitOffset=0x14 BitSize=0xc
    };
    unsigned long AsUlong;// Offset=0x0 Size=0x4
};
