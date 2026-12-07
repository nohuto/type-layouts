struct _unnamed_1004// Size=0x8
{
    enum _WDF_IO_FORWARD_PROGRESS_ACTION  ( * EvtIoWdmIrpForForwardProgress)(struct WDFQUEUE__ * ,struct _IRP * );// Offset=0x0 Size=0x8
};

union _unnamed_1005// Size=0x8
{
    struct _unnamed_1004 ExaminePolicy;// Offset=0x0 Size=0x8
};

struct _WDF_IO_FORWARD_PROGRESS_RESERVED_POLICY_SETTINGS// Size=0x8
{
    union _unnamed_1005 Policy;// Offset=0x0 Size=0x8
};
