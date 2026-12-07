union _PROCESS_EXECUTION_TRANSITION// Size=0x1
{
    unsigned char TransitionState;// Offset=0x0 Size=0x1
    struct // Size=0x1
    {
        unsigned char InProgress:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char Reserved:7;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x7
    };
};
