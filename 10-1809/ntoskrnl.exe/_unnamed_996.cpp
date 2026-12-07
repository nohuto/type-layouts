struct _unnamed_993// Size=0x8
{
    unsigned long Start;// Offset=0x0 Size=0x4
    unsigned long Length;// Offset=0x4 Size=0x4
};

struct _unnamed_994// Size=0x8
{
    unsigned long RangeCount;// Offset=0x0 Size=0x4
    unsigned long SetBitCount;// Offset=0x4 Size=0x4
};

struct _unnamed_995// Size=0x8
{
    unsigned long Context1;// Offset=0x0 Size=0x4
    unsigned long Context2;// Offset=0x4 Size=0x4
};

union _unnamed_996// Size=0x8
{
    struct _unnamed_993 DirtyVectorModifiedContext;// Offset=0x0 Size=0x8
    struct _unnamed_994 DirtyDataCaptureContext;// Offset=0x0 Size=0x8
    struct _unnamed_995 Raw;// Offset=0x0 Size=0x8
};
