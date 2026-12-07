struct _unnamed_213// Size=0x4
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
};

struct _unnamed_214// Size=0x18
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long SwitchToPollingThreshold;// Offset=0x8 Size=0x4
    unsigned long SwitchToPollingWindow;// Offset=0xc Size=0x4
    unsigned long ErrorThreshold;// Offset=0x10 Size=0x4
    unsigned long ErrorThresholdWindow;// Offset=0x14 Size=0x4
};

union _unnamed_215// Size=0x18
{
    struct _unnamed_213 Polled;// Offset=0x0 Size=0x4
    struct _unnamed_214 Interrupt;// Offset=0x0 Size=0x18
    struct _unnamed_214 LocalInterrupt;// Offset=0x0 Size=0x18
    struct _unnamed_214 Sci;// Offset=0x0 Size=0x18
    struct _unnamed_214 Nmi;// Offset=0x0 Size=0x18
    struct _unnamed_214 Sea;// Offset=0x0 Size=0x18
    struct _unnamed_214 Sei;// Offset=0x0 Size=0x18
    struct _unnamed_214 Gsiv;// Offset=0x0 Size=0x18
};
