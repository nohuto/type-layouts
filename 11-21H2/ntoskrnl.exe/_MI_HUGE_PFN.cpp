struct _unnamed_1335// Size=0x8
{
    unsigned long long EntireField;// Offset=0x0 Size=0x8
};

struct _unnamed_1336// Size=0x8
{
    struct // Size=0x8
    {
        unsigned long long Flink:22;// Offset=0x0 Size=0x8 BitOffset=0x0 BitSize=0x16
        unsigned long long PageState:3;// Offset=0x0 Size=0x8 BitOffset=0x16 BitSize=0x3
        unsigned long long Blink:22;// Offset=0x0 Size=0x8 BitOffset=0x19 BitSize=0x16
        unsigned long long WriteInProgress:1;// Offset=0x0 Size=0x8 BitOffset=0x2f BitSize=0x1
        unsigned long long HasError:1;// Offset=0x0 Size=0x8 BitOffset=0x30 BitSize=0x1
        unsigned long long Partition:11;// Offset=0x0 Size=0x8 BitOffset=0x31 BitSize=0xb
        unsigned long long Reserved:4;// Offset=0x0 Size=0x8 BitOffset=0x3c BitSize=0x4
    };
};

union _unnamed_1337// Size=0x8
{
    struct _unnamed_1335 e1;// Offset=0x0 Size=0x8
    struct _unnamed_1336 e2;// Offset=0x0 Size=0x8
};

struct _MI_HUGE_PFN// Size=0x8
{
    union _unnamed_1337 u1;// Offset=0x0 Size=0x8
};
