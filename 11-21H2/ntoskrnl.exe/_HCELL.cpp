union _unnamed_1241// Size=0x4
{
    unsigned long UserData;// Offset=0x0 Size=0x4
    unsigned long Next;// Offset=0x0 Size=0x4
};

struct _unnamed_1242// Size=0x4
{
    union _unnamed_1241 u;// Offset=0x0 Size=0x4
};

union _unnamed_1243// Size=0x4
{
    struct _unnamed_1242 NewCell;// Offset=0x0 Size=0x4
};

struct _HCELL// Size=0x8
{
    long Size;// Offset=0x0 Size=0x4
    union _unnamed_1243 u;// Offset=0x4 Size=0x4
};
