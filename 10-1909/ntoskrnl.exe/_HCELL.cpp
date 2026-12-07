union _anonymous_894// Size=0x4
{
    unsigned long UserData;// Offset=0x0 Size=0x4
    unsigned long Next;// Offset=0x0 Size=0x4
};

struct _anonymous_895// Size=0x4
{
    union _anonymous_894 u;// Offset=0x0 Size=0x4
};

union _anonymous_896// Size=0x4
{
    struct _anonymous_895 NewCell;// Offset=0x0 Size=0x4
};

struct _HCELL// Size=0x8
{
    long Size;// Offset=0x0 Size=0x4
    union _anonymous_896 u;// Offset=0x4 Size=0x4
};
