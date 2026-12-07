struct _unnamed_575// Size=0x4
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
};

struct _unnamed_576// Size=0x18
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long SwitchToPollingThreshold;// Offset=0x8 Size=0x4
    unsigned long SwitchToPollingWindow;// Offset=0xc Size=0x4
    unsigned long ErrorThreshold;// Offset=0x10 Size=0x4
    unsigned long ErrorThresholdWindow;// Offset=0x14 Size=0x4
};

union _unnamed_577// Size=0x18
{
    struct _unnamed_575 Polled;// Offset=0x0 Size=0x4
    struct _unnamed_576 Interrupt;// Offset=0x0 Size=0x18
    struct _unnamed_576 LocalInterrupt;// Offset=0x0 Size=0x18
    struct _unnamed_576 Sci;// Offset=0x0 Size=0x18
    struct _unnamed_576 Nmi;// Offset=0x0 Size=0x18
    struct _unnamed_576 Sea;// Offset=0x0 Size=0x18
    struct _unnamed_576 Sei;// Offset=0x0 Size=0x18
    struct _unnamed_576 Gsiv;// Offset=0x0 Size=0x18
};
