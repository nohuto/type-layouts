struct _unnamed_1486// Size=0x8
{
    unsigned long Start;// Offset=0x0 Size=0x4
    unsigned long Length;// Offset=0x4 Size=0x4
};

struct _unnamed_1487// Size=0x8
{
    unsigned long RangeCount;// Offset=0x0 Size=0x4
    unsigned long SetBitCount;// Offset=0x4 Size=0x4
};

struct _unnamed_1488// Size=0x8
{
    unsigned long Context1;// Offset=0x0 Size=0x4
    unsigned long Context2;// Offset=0x4 Size=0x4
};

union _unnamed_1489// Size=0x8
{
    struct _unnamed_1486 DirtyVectorModifiedContext;// Offset=0x0 Size=0x8
    struct _unnamed_1487 DirtyDataCaptureContext;// Offset=0x0 Size=0x8
    struct _unnamed_1488 Raw;// Offset=0x0 Size=0x8
};
