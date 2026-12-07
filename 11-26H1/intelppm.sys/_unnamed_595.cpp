struct _unnamed_593// Size=0x4
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
};

struct _unnamed_594// Size=0x18
{
    unsigned long PollInterval;// Offset=0x0 Size=0x4
    unsigned long Vector;// Offset=0x4 Size=0x4
    unsigned long SwitchToPollingThreshold;// Offset=0x8 Size=0x4
    unsigned long SwitchToPollingWindow;// Offset=0xc Size=0x4
    unsigned long ErrorThreshold;// Offset=0x10 Size=0x4
    unsigned long ErrorThresholdWindow;// Offset=0x14 Size=0x4
};

union _unnamed_595// Size=0x18
{
    struct _unnamed_593 Polled;// Offset=0x0 Size=0x4
    struct _unnamed_594 Interrupt;// Offset=0x0 Size=0x18
    struct _unnamed_594 LocalInterrupt;// Offset=0x0 Size=0x18
    struct _unnamed_594 Sci;// Offset=0x0 Size=0x18
    struct _unnamed_594 Nmi;// Offset=0x0 Size=0x18
    struct _unnamed_594 Sea;// Offset=0x0 Size=0x18
    struct _unnamed_594 Sei;// Offset=0x0 Size=0x18
    struct _unnamed_594 Gsiv;// Offset=0x0 Size=0x18
};
