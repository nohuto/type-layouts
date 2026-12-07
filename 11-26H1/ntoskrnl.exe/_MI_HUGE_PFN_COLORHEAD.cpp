struct _unnamed_1545// Size=0x8
{
    unsigned long long EntireField;// Offset=0x0 Size=0x8
};

struct _unnamed_1818// Size=0x8
{
    struct // Size=0x8
    {
        unsigned long long PageState:3;// Offset=0x0 Size=0x8 BitOffset=0x0 BitSize=0x3
        unsigned long long LockBit:1;// Offset=0x0 Size=0x8 BitOffset=0x3 BitSize=0x1
        unsigned long long Partition:11;// Offset=0x0 Size=0x8 BitOffset=0x4 BitSize=0xb
        unsigned long long Flink:22;// Offset=0x0 Size=0x8 BitOffset=0xf BitSize=0x16
        unsigned long long Blink:22;// Offset=0x0 Size=0x8 BitOffset=0x25 BitSize=0x16
    };
};

union _unnamed_1819// Size=0x8
{
    struct _unnamed_1545 e1;// Offset=0x0 Size=0x8
    struct _unnamed_1818 OnList;// Offset=0x0 Size=0x8
};

struct _MI_HUGE_PFN_COLORHEAD// Size=0x8
{
    union _unnamed_1819 u1;// Offset=0x0 Size=0x8
};
