struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _HEAP_VS_SUBSEGMENT// Size=0x28
{
    struct _LIST_ENTRY ListEntry;// Offset=0x0 Size=0x10
    unsigned long long CommitBitmap;// Offset=0x10 Size=0x8
    unsigned long long CommitLock;// Offset=0x18 Size=0x8
    unsigned short Size;// Offset=0x20 Size=0x2
    unsigned short Signature;// Offset=0x22 Size=0x2
};
