struct _unnamed_298// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long NoActiveNamespaceFound:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
        unsigned long Reserved:31;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1f
    };
};

struct _unnamed_299// Size=0xc
{
    struct _unnamed_298 Flags;// Offset=0x0 Size=0x4
    unsigned long ZoneNamespaceCount;// Offset=0x4 Size=0x4
    unsigned long RegularNamespaceCount;// Offset=0x8 Size=0x4
};
