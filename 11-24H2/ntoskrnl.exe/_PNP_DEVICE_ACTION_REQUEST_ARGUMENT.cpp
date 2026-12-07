struct _unnamed_1673// Size=0x4
{
    unsigned long ProblemCodeToClear;// Offset=0x0 Size=0x4
};

struct _unnamed_2356// Size=0x4
{
    struct // Size=0x4
    {
        unsigned long RebalanceDueToDynamicPartitioning:1;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x1
        unsigned long ResetDeviceWhileStopped:1;// Offset=0x0 Size=0x4 BitOffset=0x1 BitSize=0x1
        unsigned long Reserved:30;// Offset=0x0 Size=0x4 BitOffset=0x2 BitSize=0x1e
    };
};

union _PNP_REBALANCE_FLAGS// Size=0x4
{
    struct _unnamed_2356 u;// Offset=0x0 Size=0x4
    unsigned long AsUlong;// Offset=0x0 Size=0x4
};

struct _unnamed_1674// Size=0x1
{
    unsigned char ClearWaitingForFdo;// Offset=0x0 Size=0x1
};

struct _unnamed_1675// Size=0x1
{
    unsigned char StopRequired;// Offset=0x0 Size=0x1
};

struct _unnamed_1676// Size=0x4
{
    unsigned long Flags;// Offset=0x0 Size=0x4
};

struct _unnamed_1677// Size=0x8
{
    struct _PLUGPLAY_CONTROL_STATUS_DATA * ControlStatusData;// Offset=0x0 Size=0x8
};

enum _PNP_DEVICE_IOMMU_DOMAIN_POLICY
{
    IommuDomainPolicyAllowAll=0,
    IommuDomainPolicyBlockPassthrough=1,
    IommuDomainPolicyMax=2
};

struct _unnamed_1679// Size=0x4
{
    enum _PNP_DEVICE_IOMMU_DOMAIN_POLICY DomainPolicy;// Offset=0x0 Size=0x4
};

union _unnamed_1680// Size=0x8
{
    struct _unnamed_1673 ClearProblem;// Offset=0x0 Size=0x4
    union _PNP_REBALANCE_FLAGS Rebalance;// Offset=0x0 Size=0x4
    struct _unnamed_1674 ReenumerateDeviceOnly;// Offset=0x0 Size=0x1
    struct _unnamed_1675 ResourceRequirementsChanged;// Offset=0x0 Size=0x1
    struct _unnamed_1676 RequestDeviceReset;// Offset=0x0 Size=0x4
    struct _unnamed_1677 SetDeviceProblem;// Offset=0x0 Size=0x8
    struct _unnamed_1679 UpdateConsoleLockState;// Offset=0x0 Size=0x4
    unsigned long long AsUlong64;// Offset=0x0 Size=0x8
};

struct _PNP_DEVICE_ACTION_REQUEST_ARGUMENT// Size=0x10
{
    void * PdcActivatorHandle;// Offset=0x0 Size=0x8
    union _unnamed_1680 u;// Offset=0x8 Size=0x8
};
