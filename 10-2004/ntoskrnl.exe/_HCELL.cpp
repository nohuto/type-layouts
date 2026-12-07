union _anonymous_1117// Size=0x4
{
    unsigned long UserData;// Offset=0x0 Size=0x4
    unsigned long Next;// Offset=0x0 Size=0x4
};

struct _anonymous_1118// Size=0x4
{
    union _anonymous_1117 u;// Offset=0x0 Size=0x4
};

union _anonymous_1119// Size=0x4
{
    struct _anonymous_1118 NewCell;// Offset=0x0 Size=0x4
};

struct _HCELL// Size=0x8
{
    long Size;// Offset=0x0 Size=0x4
    union _anonymous_1119 u;// Offset=0x4 Size=0x4
};
