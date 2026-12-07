struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _RTL_DYNAMIC_HASH_TABLE_ENTRY// Size=0x18
{
    struct _LIST_ENTRY Linkage;// Offset=0x0 Size=0x10
    unsigned long long Signature;// Offset=0x10 Size=0x8
};

struct _SEP_ANTITAMPER_ENTRY// Size=0x40
{
    struct _RTL_DYNAMIC_HASH_TABLE_ENTRY HashEntry;// Offset=0x0 Size=0x18
    long long ReferenceCount;// Offset=0x18 Size=0x8
    void * AppInstanceSid;// Offset=0x20 Size=0x8
    unsigned long AntiTamperId;// Offset=0x28 Size=0x4
    struct _SE_ANTITAMPER_POLICY * Policy;// Offset=0x30 Size=0x8
    struct _SEP_OBJECT_TYPE_ANTITAMPER_MACL * ObjectTypeMacls;// Offset=0x38 Size=0x8
};
