union _RTL_HP_PG_CONFIG// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char UnderflowRate:4;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x4
        unsigned char PageAlignLargeAllocs:1;// Offset=0x0 Size=0x1 BitOffset=0x4 BitSize=0x1
        unsigned char Spare:3;// Offset=0x0 Size=0x1 BitOffset=0x5 BitSize=0x3
    };
    unsigned char AllFields;// Offset=0x0 Size=0x1
};
