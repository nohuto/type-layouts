struct _anonymous_686// Size=0x10
{
    unsigned short Group;// Offset=0x0 Size=0x2
    unsigned short MessageCount;// Offset=0x2 Size=0x2
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long long Affinity;// Offset=0x8 Size=0x8
};

struct _anonymous_685// Size=0x10
{
    unsigned short Level;// Offset=0x0 Size=0x2
    unsigned short Group;// Offset=0x2 Size=0x2
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long long Affinity;// Offset=0x8 Size=0x8
};

struct _anonymous_687// Size=0x10
{
    union // Size=0x10
    {
        struct _anonymous_686 Raw;// Offset=0x0 Size=0x10
        struct _anonymous_685 Translated;// Offset=0x0 Size=0x10
    };
};
