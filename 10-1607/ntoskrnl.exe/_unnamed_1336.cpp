struct _unnamed_1335// Size=0x10
{
    unsigned short Group;// Offset=0x0 Size=0x2
    unsigned short MessageCount;// Offset=0x2 Size=0x2
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long long Affinity;// Offset=0x8 Size=0x8
};

struct _unnamed_1334// Size=0x10
{
    unsigned short Level;// Offset=0x0 Size=0x2
    unsigned short Group;// Offset=0x2 Size=0x2
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long long Affinity;// Offset=0x8 Size=0x8
};

struct _unnamed_1336// Size=0x10
{
    union // Size=0x10
    {
        struct _unnamed_1335 Raw;// Offset=0x0 Size=0x10
        struct _unnamed_1334 Translated;// Offset=0x0 Size=0x10
    };
};
