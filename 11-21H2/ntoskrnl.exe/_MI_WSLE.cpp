struct _unnamed_1838// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char Age:4;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x4
        unsigned char Protection:3;// Offset=0x0 Size=0x1 BitOffset=0x4 BitSize=0x3
        unsigned char Reserved:1;// Offset=0x0 Size=0x1 BitOffset=0x7 BitSize=0x1
    };
};

struct _unnamed_1839// Size=0x1
{
    unsigned char EntireWsle;// Offset=0x0 Size=0x1
};

union _unnamed_1840// Size=0x1
{
    struct _unnamed_1838 e1;// Offset=0x0 Size=0x1
    struct _unnamed_1839 e2;// Offset=0x0 Size=0x1
};

struct _MI_WSLE// Size=0x1
{
    union _unnamed_1840 u1;// Offset=0x0 Size=0x1
};
