struct _GROUP_AFFINITY// Size=0x10
{
    unsigned long long Mask;// Offset=0x0 Size=0x8
    unsigned short Group;// Offset=0x8 Size=0x2
    unsigned short Reserved[3];// Offset=0xa Size=0x6
};

enum _MI_WRITE_TYPES
{
    WriteTypeCached=0,
    WriteTypeNonTemporal=1,
    WriteTypeMaximum=2
};

struct _MI_WRITE_CALIBRATION// Size=0x20
{
    unsigned long MaximumNumberProcessors;// Offset=0x0 Size=0x4
    enum _MI_WRITE_TYPES OptimalWriteType;// Offset=0x4 Size=0x4
    unsigned long long PerProcessorNumberOfBytes;// Offset=0x8 Size=0x8
    unsigned long OptimalWriteProcessors[2];// Offset=0x10 Size=0x8
    struct _MI_WRITE_MODES * RawTimeStamps;// Offset=0x18 Size=0x8
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _MI_DEFERRED_PFNS_TO_FREE// Size=0x20
{
    struct _LIST_ENTRY ListHead;// Offset=0x0 Size=0x10
    unsigned long long NumberOfPages;// Offset=0x10 Size=0x8
    unsigned long TbFlushStamp;// Offset=0x18 Size=0x4
};

struct _MI_SYSTEM_NODE_INFORMATION// Size=0x140
{
    struct _GROUP_AFFINITY GroupAffinity;// Offset=0x0 Size=0x10
    unsigned short ProcessorCount;// Offset=0x10 Size=0x2
    void * BootZeroPageTimesPerProcessor;// Offset=0x18 Size=0x8
    unsigned long long CyclesToZeroOneLargePage;// Offset=0x20 Size=0x8
    unsigned long long * ScaledCyclesToZeroOneLargePage;// Offset=0x28 Size=0x8
    struct _MI_WRITE_CALIBRATION WriteCalibration;// Offset=0x30 Size=0x20
    long IoPfnLock;// Offset=0x80 Size=0x4
    struct _MI_DEFERRED_PFNS_TO_FREE DeferredPfnsToFree[4];// Offset=0x88 Size=0x80
    struct _MI_DEFERRED_PFNS_TO_FREE DeferredPfnsReady;// Offset=0x108 Size=0x20
    long DeferredPfnsToFreeLock;// Offset=0x128 Size=0x4
};
