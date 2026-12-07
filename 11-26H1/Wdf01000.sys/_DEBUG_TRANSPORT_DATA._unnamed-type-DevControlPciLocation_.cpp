union _DEBUG_TRANSPORT_DATA::<unnamed-type-DevControlPciLocation>// Size=0x4
{
    unsigned int RawPciLocation;// Offset=0x0 Size=0x4
    struct <unnamed-type-Fields>// Size=0x4
    {
        unsigned int Segment:16;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x10
        unsigned int Bus:8;// Offset=0x0 Size=0x4 BitOffset=0x10 BitSize=0x8
        unsigned int Device:5;// Offset=0x0 Size=0x4 BitOffset=0x18 BitSize=0x5
        unsigned int Function:3;// Offset=0x0 Size=0x4 BitOffset=0x1d BitSize=0x3
    };
    struct _DEBUG_TRANSPORT_DATA::<unnamed-type-DevControlPciLocation>::<unnamed-type-Fields> Fields;// Offset=0x0 Size=0x4
};
