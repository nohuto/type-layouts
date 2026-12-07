struct _unnamed_820// Size=0x8
{
    struct _ACPI_POWER_WAKE_INTERRUPT * WakeInterruptEntry;// Offset=0x0 Size=0x8
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _unnamed_821// Size=0x10
{
    struct _LIST_ENTRY InterruptRegistrationList;// Offset=0x0 Size=0x10
};

union _unnamed_822// Size=0x10
{
    struct _unnamed_820 Independent;// Offset=0x0 Size=0x8
    struct _unnamed_821 Legacy;// Offset=0x0 Size=0x10
};
