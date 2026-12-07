struct _unnamed_1494// Size=0x4
{
    unsigned long PercentLevel;// Offset=0x0 Size=0x4
};

struct _unnamed_1495// Size=0x4
{
    unsigned long Type;// Offset=0x0 Size=0x4
};

struct _POP_ACTION_TRIGGER// Size=0x20
{
    enum POWER_POLICY_DEVICE_TYPE Type;// Offset=0x0 Size=0x4
    unsigned long Flags;// Offset=0x4 Size=0x4
    struct _POP_TRIGGER_WAIT * Wait;// Offset=0x8 Size=0x8
    struct _DIAGNOSTIC_CONTEXT * DiagnosticContext;// Offset=0x10 Size=0x8
    union // Size=0x4
    {
        struct _unnamed_1494 Battery;// Offset=0x18 Size=0x4
        struct _unnamed_1495 Button;// Offset=0x18 Size=0x4
    };
};
