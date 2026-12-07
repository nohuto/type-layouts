struct _unnamed_877// Size=0x4
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
};

struct _unnamed_878// Size=0x18
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long SwitchToPollingThreshold;// Offset=0x8 Size=0x4
    unsigned long SwitchToPollingWindow;// Offset=0xc Size=0x4
    unsigned long ErrorThreshold;// Offset=0x10 Size=0x4
    unsigned long ErrorThresholdWindow;// Offset=0x14 Size=0x4
};

union _unnamed_879// Size=0x18
{
    struct _unnamed_877 Polled;// Offset=0x0 Size=0x4
    struct _unnamed_878 Interrupt;// Offset=0x0 Size=0x18
    struct _unnamed_878 LocalInterrupt;// Offset=0x0 Size=0x18
    struct _unnamed_878 Sci;// Offset=0x0 Size=0x18
    struct _unnamed_878 Nmi;// Offset=0x0 Size=0x18
    struct _unnamed_878 Sea;// Offset=0x0 Size=0x18
    struct _unnamed_878 Sei;// Offset=0x0 Size=0x18
    struct _unnamed_878 Gsiv;// Offset=0x0 Size=0x18
};
