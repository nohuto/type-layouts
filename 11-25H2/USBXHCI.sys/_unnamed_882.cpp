struct _unnamed_880// Size=0x4
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
};

struct _unnamed_881// Size=0x18
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long SwitchToPollingThreshold;// Offset=0x8 Size=0x4
    unsigned long SwitchToPollingWindow;// Offset=0xc Size=0x4
    unsigned long ErrorThreshold;// Offset=0x10 Size=0x4
    unsigned long ErrorThresholdWindow;// Offset=0x14 Size=0x4
};

union _unnamed_882// Size=0x18
{
    struct _unnamed_880 Polled;// Offset=0x0 Size=0x4
    struct _unnamed_881 Interrupt;// Offset=0x0 Size=0x18
    struct _unnamed_881 LocalInterrupt;// Offset=0x0 Size=0x18
    struct _unnamed_881 Sci;// Offset=0x0 Size=0x18
    struct _unnamed_881 Nmi;// Offset=0x0 Size=0x18
    struct _unnamed_881 Sea;// Offset=0x0 Size=0x18
    struct _unnamed_881 Sei;// Offset=0x0 Size=0x18
    struct _unnamed_881 Gsiv;// Offset=0x0 Size=0x18
};
