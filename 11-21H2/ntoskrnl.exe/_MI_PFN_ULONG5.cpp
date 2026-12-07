struct _unnamed_1463// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long NodeBlinkHigh:21;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x15
        unsigned long NodeFlinkMiddle:11;// Offset=0x0 Size=0x4 BitOffset=0x15 BitSize=0xb
    };
};

struct _unnamed_1464// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char ModifiedListBucketIndex:4;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x4
    };
};

struct _unnamed_1465// Size=0x4
{
    struct // Size=0x2
    {
        unsigned char AnchorLargePageSize:2;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x2
        unsigned char Spare0:6;// Offset=0x0 Size=0x1 BitOffset=0x2 BitSize=0x6
        unsigned char Spare1:8;// Offset=0x1 Size=0x1 BitOffset=0x0 BitSize=0x8
    };
    unsigned short Spare2;// Offset=0x2 Size=0x2
};

struct _MI_PFN_ULONG5// Size=0x4
{
    union // Size=0x4
    {
        unsigned long EntireField;// Offset=0x0 Size=0x4
        struct _unnamed_1463 StandbyList;// Offset=0x0 Size=0x4
        struct _unnamed_1464 MappedPageList;// Offset=0x0 Size=0x1
        struct _unnamed_1465 Active;// Offset=0x0 Size=0x4
    };
};
