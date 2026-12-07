struct _NVME_PER_PROCESSOR_DATA// Size=0x40
{
    union // Size=0x4
    {
        unsigned long ActiveReference;// Offset=0x0 Size=0x4
        unsigned long NormalHighPriorityIo;// Offset=0x0 Size=0x4
    };
};
