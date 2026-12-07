struct _unnamed_250// Size=0x8
{
    unsigned long long LogicalId;// Offset=0x0 Size=0x8
};

struct _unnamed_251// Size=0x10
{
    struct _REGISTERED_IOMMU * Iommu;// Offset=0x0 Size=0x8
    struct _EXT_IOMMU_DEVICE * ExtDevice;// Offset=0x8 Size=0x8
};

enum _FAULT_INFORMATION_ARCH
{
    FaultInformationInvalid=0,
    FaultInformationArm64=1,
    FaultInformationX64=2
};

struct _FAULT_INFORMATION_ARM64_FLAGS// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long WriteNotRead:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
        unsigned long InstructionNotData:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
        unsigned long Privileged:1;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1
        unsigned long FaultAddressValid:1;// Offset=0x0 Size=0x4 BitOffset=0x3 BitSize=0x1
        unsigned long Reserved:28;// Offset=0x0 Size=0x4 BitOffset=0x4 BitSize=0x1c
    };
};

enum _FAULT_INFORMATION_ARM64_TYPE
{
    UnsupportedUpstreamTransaction=0,
    AddressSizeFault=1,
    TlbMatchConflict=2,
    ExternalFault=3,
    PermissionFault=4,
    AccessFlagFault=5,
    TranslationFault=6,
    MaxFaultType=7
};

struct _FAULT_INFORMATION_ARM64// Size=0x30
{
    void * DomainHandle;// Offset=0x0 Size=0x8
    void * FaultAddress;// Offset=0x8 Size=0x8
    struct _DEVICE_OBJECT * PhysicalDeviceObject;// Offset=0x10 Size=0x8
    unsigned long InputMappingId;// Offset=0x18 Size=0x4
    struct _FAULT_INFORMATION_ARM64_FLAGS Flags;// Offset=0x1c Size=0x4
    enum _FAULT_INFORMATION_ARM64_TYPE Type;// Offset=0x20 Size=0x4
    unsigned long long IommuBaseAddress;// Offset=0x28 Size=0x8
};

struct _FAULT_INFORMATION_X64_FLAGS// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long FaultAddressValid:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
        unsigned long Reserved:31;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1f
    };
};

struct _FAULT_INFORMATION_X64// Size=0x28
{
    void * DomainHandle;// Offset=0x0 Size=0x8
    void * FaultAddress;// Offset=0x8 Size=0x8
    struct _FAULT_INFORMATION_X64_FLAGS Flags;// Offset=0x10 Size=0x4
    enum _FAULT_INFORMATION_ARM64_TYPE Type;// Offset=0x14 Size=0x4
    unsigned long long IommuBaseAddress;// Offset=0x18 Size=0x8
    unsigned long PciSegment;// Offset=0x20 Size=0x4
};

struct _FAULT_INFORMATION// Size=0x38
{
    enum _FAULT_INFORMATION_ARCH Type;// Offset=0x0 Size=0x4
    unsigned char IsStage1;// Offset=0x4 Size=0x1
    union // Size=0x30
    {
        struct _FAULT_INFORMATION_ARM64 Arm64;// Offset=0x8 Size=0x30
        struct _FAULT_INFORMATION_X64 X64;// Offset=0x8 Size=0x28
    };
};

struct _SINGLE_LIST_ENTRY// Size=0x8
{
    struct _SINGLE_LIST_ENTRY * Next;// Offset=0x0 Size=0x8
};

struct _KDPC// Size=0x40
{
    union // Size=0x4
    {
        unsigned long TargetInfoAsUlong;// Offset=0x0 Size=0x4
        unsigned char Type;// Offset=0x0 Size=0x1
        unsigned char Importance;// Offset=0x1 Size=0x1
        unsigned short Number;// Offset=0x2 Size=0x2
    };
    struct _SINGLE_LIST_ENTRY DpcListEntry;// Offset=0x8 Size=0x8
    unsigned long long ProcessorHistory;// Offset=0x10 Size=0x8
    void  ( * DeferredRoutine)(struct _KDPC * ,void * ,void * ,void * );// Offset=0x18 Size=0x8
    void * DeferredContext;// Offset=0x20 Size=0x8
    void * SystemArgument1;// Offset=0x28 Size=0x8
    void * SystemArgument2;// Offset=0x30 Size=0x8
    void * DpcData;// Offset=0x38 Size=0x8
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _WORK_QUEUE_ITEM// Size=0x20
{
    struct _LIST_ENTRY List;// Offset=0x0 Size=0x10
    void  ( * WorkerRoutine)(void * );// Offset=0x10 Size=0x8
    void * Parameter;// Offset=0x18 Size=0x8
};

struct _IOMMU_DMA_DEVICE// Size=0xe8
{
    struct _EXT_IOMMU_DEVICE_ID * DeviceId;// Offset=0x0 Size=0x8
    struct _DEVICE_OBJECT * DeviceObject;// Offset=0x8 Size=0x8
    long DeviceState;// Offset=0x10 Size=0x4
    struct _IOMMU_DMA_DOMAIN * DomainOwner;// Offset=0x18 Size=0x8
    union // Size=0x8
    {
        struct _unnamed_250 Hypervisor;// Offset=0x20 Size=0x8
        struct _unnamed_251 Native;// Offset=0x20 Size=0x10
    };
    struct _IOMMU_INTERFACE_CALLBACK_RECORD * InterfaceCallbackRecord;// Offset=0x30 Size=0x8
    unsigned char DpptException;// Offset=0x38 Size=0x1
    void  ( * FaultHandler)(void * ,struct _FAULT_INFORMATION * );// Offset=0x40 Size=0x8
    void * FaultContext;// Offset=0x48 Size=0x8
    struct _FAULT_INFORMATION FaultInfo;// Offset=0x50 Size=0x38
    struct _KDPC FaultDpc;// Offset=0x88 Size=0x40
    struct _WORK_QUEUE_ITEM FaultWorkItem;// Offset=0xc8 Size=0x20
};
