struct _unnamed_1845// Size=0x40
{
    void * UniqueCacheLine[8];// Offset=0x0 Size=0x40
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _unnamed_1846// Size=0x18
{
    struct _LIST_ENTRY Links;// Offset=0x0 Size=0x10
    unsigned long Signaled;// Offset=0x10 Size=0x4
};

struct _MI_CACHE_LINE// Size=0x40
{
    union // Size=0x40
    {
        struct _unnamed_1845 u1;// Offset=0x0 Size=0x40
        struct _unnamed_1846 u2;// Offset=0x0 Size=0x18
    };
};
