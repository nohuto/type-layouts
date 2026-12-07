union NVME_SUBMISSION_QUEUE_TAIL_DOORBELL// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long SQT:16;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x10
        unsigned long Reserved0:16;// Offset=0x0 Size=0x4 BitOffset=0x10 BitSize=0x10
    };
    unsigned long AsUlong;// Offset=0x0 Size=0x4
};
