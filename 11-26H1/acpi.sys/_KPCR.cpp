struct _NT_TIB// Size=0x38
{
    struct _EXCEPTION_REGISTRATION_RECORD * ExceptionList;// Offset=0x0 Size=0x8
    void * StackBase;// Offset=0x8 Size=0x8
    void * StackLimit;// Offset=0x10 Size=0x8
    void * SubSystemTib;// Offset=0x18 Size=0x8
    union // Size=0x8
    {
        void * FiberData;// Offset=0x20 Size=0x8
        unsigned long Version;// Offset=0x20 Size=0x4
    };
    void * ArbitraryUserPointer;// Offset=0x28 Size=0x8
    struct _NT_TIB * Self;// Offset=0x30 Size=0x8
};

union _KPRCBFLAG// Size=0x4
{
    long PrcbFlags;// Offset=0x0 Size=0x4
    struct // Size=0x4
    {
        unsigned long BamQosLevel:8;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x8
        unsigned long PendingQosUpdate:1;// Offset=0x0 Size=0x4 BitOffset=0x8 BitSize=0x1
        unsigned long CacheIsolationEnabled:1;// Offset=0x0 Size=0x4 BitOffset=0x9 BitSize=0x1
        unsigned long TracepointActive:1;// Offset=0x0 Size=0x4 BitOffset=0xa BitSize=0x1
        unsigned long LongDpcRunning:1;// Offset=0x0 Size=0x4 BitOffset=0xb BitSize=0x1
        unsigned long PrcbFlagsReserved:20;// Offset=0x0 Size=0x4 BitOffset=0xc BitSize=0x14
    };
};

struct _KDESCRIPTOR// Size=0x10
{
    unsigned short Pad[3];// Offset=0x0 Size=0x6
    unsigned short Limit;// Offset=0x6 Size=0x2
    void * Base;// Offset=0x8 Size=0x8
};

struct _KSPECIAL_REGISTERS// Size=0x110
{
    unsigned long long Cr0;// Offset=0x0 Size=0x8
    unsigned long long Cr2;// Offset=0x8 Size=0x8
    unsigned long long Cr3;// Offset=0x10 Size=0x8
    unsigned long long Cr4;// Offset=0x18 Size=0x8
    unsigned long long KernelDr0;// Offset=0x20 Size=0x8
    unsigned long long KernelDr1;// Offset=0x28 Size=0x8
    unsigned long long KernelDr2;// Offset=0x30 Size=0x8
    unsigned long long KernelDr3;// Offset=0x38 Size=0x8
    unsigned long long KernelDr6;// Offset=0x40 Size=0x8
    unsigned long long KernelDr7;// Offset=0x48 Size=0x8
    struct _KDESCRIPTOR Gdtr;// Offset=0x50 Size=0x10
    struct _KDESCRIPTOR Idtr;// Offset=0x60 Size=0x10
    unsigned short Tr;// Offset=0x70 Size=0x2
    unsigned short Ldtr;// Offset=0x72 Size=0x2
    unsigned long MxCsr;// Offset=0x74 Size=0x4
    unsigned long long DebugControl;// Offset=0x78 Size=0x8
    unsigned long long LastBranchToRip;// Offset=0x80 Size=0x8
    unsigned long long LastBranchFromRip;// Offset=0x88 Size=0x8
    unsigned long long LastExceptionToRip;// Offset=0x90 Size=0x8
    unsigned long long LastExceptionFromRip;// Offset=0x98 Size=0x8
    unsigned long long Cr8;// Offset=0xa0 Size=0x8
    unsigned long long MsrGsBase;// Offset=0xa8 Size=0x8
    unsigned long long MsrGsSwap;// Offset=0xb0 Size=0x8
    unsigned long long MsrStar;// Offset=0xb8 Size=0x8
    unsigned long long MsrLStar;// Offset=0xc0 Size=0x8
    unsigned long long MsrCStar;// Offset=0xc8 Size=0x8
    unsigned long long MsrSyscallMask;// Offset=0xd0 Size=0x8
    unsigned long long Xcr0;// Offset=0xd8 Size=0x8
    unsigned long long MsrFsBase;// Offset=0xe0 Size=0x8
    unsigned long long MsrFredConfig;// Offset=0xe8 Size=0x8
    unsigned long long MsrFredStklvls;// Offset=0xf0 Size=0x8
    unsigned long long MsrFredRsp0;// Offset=0xf8 Size=0x8
    unsigned long long MsrFredRsp1;// Offset=0x100 Size=0x8
    unsigned long long MsrFredRsp2;// Offset=0x108 Size=0x8
};

struct _M128A// Size=0x10
{
    unsigned long long Low;// Offset=0x0 Size=0x8
    long long High;// Offset=0x8 Size=0x8
};

struct _XSAVE_FORMAT// Size=0x200
{
    unsigned short ControlWord;// Offset=0x0 Size=0x2
    unsigned short StatusWord;// Offset=0x2 Size=0x2
    unsigned char TagWord;// Offset=0x4 Size=0x1
    unsigned char Reserved1;// Offset=0x5 Size=0x1
    unsigned short ErrorOpcode;// Offset=0x6 Size=0x2
    unsigned long ErrorOffset;// Offset=0x8 Size=0x4
    unsigned short ErrorSelector;// Offset=0xc Size=0x2
    unsigned short Reserved2;// Offset=0xe Size=0x2
    unsigned long DataOffset;// Offset=0x10 Size=0x4
    unsigned short DataSelector;// Offset=0x14 Size=0x2
    unsigned short Reserved3;// Offset=0x16 Size=0x2
    unsigned long MxCsr;// Offset=0x18 Size=0x4
    unsigned long MxCsr_Mask;// Offset=0x1c Size=0x4
    struct _M128A FloatRegisters[8];// Offset=0x20 Size=0x80
    struct _M128A XmmRegisters[16];// Offset=0xa0 Size=0x100
    unsigned char Reserved4[96];// Offset=0x1a0 Size=0x60
};

struct _CONTEXT// Size=0x4d0
{
    unsigned long long P1Home;// Offset=0x0 Size=0x8
    unsigned long long P2Home;// Offset=0x8 Size=0x8
    unsigned long long P3Home;// Offset=0x10 Size=0x8
    unsigned long long P4Home;// Offset=0x18 Size=0x8
    unsigned long long P5Home;// Offset=0x20 Size=0x8
    unsigned long long P6Home;// Offset=0x28 Size=0x8
    unsigned long ContextFlags;// Offset=0x30 Size=0x4
    unsigned long MxCsr;// Offset=0x34 Size=0x4
    unsigned short SegCs;// Offset=0x38 Size=0x2
    unsigned short SegDs;// Offset=0x3a Size=0x2
    unsigned short SegEs;// Offset=0x3c Size=0x2
    unsigned short SegFs;// Offset=0x3e Size=0x2
    unsigned short SegGs;// Offset=0x40 Size=0x2
    unsigned short SegSs;// Offset=0x42 Size=0x2
    unsigned long EFlags;// Offset=0x44 Size=0x4
    unsigned long long Dr0;// Offset=0x48 Size=0x8
    unsigned long long Dr1;// Offset=0x50 Size=0x8
    unsigned long long Dr2;// Offset=0x58 Size=0x8
    unsigned long long Dr3;// Offset=0x60 Size=0x8
    unsigned long long Dr6;// Offset=0x68 Size=0x8
    unsigned long long Dr7;// Offset=0x70 Size=0x8
    unsigned long long Rax;// Offset=0x78 Size=0x8
    unsigned long long Rcx;// Offset=0x80 Size=0x8
    unsigned long long Rdx;// Offset=0x88 Size=0x8
    unsigned long long Rbx;// Offset=0x90 Size=0x8
    unsigned long long Rsp;// Offset=0x98 Size=0x8
    unsigned long long Rbp;// Offset=0xa0 Size=0x8
    unsigned long long Rsi;// Offset=0xa8 Size=0x8
    unsigned long long Rdi;// Offset=0xb0 Size=0x8
    unsigned long long R8;// Offset=0xb8 Size=0x8
    unsigned long long R9;// Offset=0xc0 Size=0x8
    unsigned long long R10;// Offset=0xc8 Size=0x8
    unsigned long long R11;// Offset=0xd0 Size=0x8
    unsigned long long R12;// Offset=0xd8 Size=0x8
    unsigned long long R13;// Offset=0xe0 Size=0x8
    unsigned long long R14;// Offset=0xe8 Size=0x8
    unsigned long long R15;// Offset=0xf0 Size=0x8
    unsigned long long Rip;// Offset=0xf8 Size=0x8
    union // Size=0x200
    {
        struct _XSAVE_FORMAT FltSave;// Offset=0x100 Size=0x200
        struct _M128A Header[2];// Offset=0x100 Size=0x20
        struct _M128A Legacy[8];// Offset=0x120 Size=0x80
        struct _M128A Xmm0;// Offset=0x1a0 Size=0x10
        struct _M128A Xmm1;// Offset=0x1b0 Size=0x10
        struct _M128A Xmm2;// Offset=0x1c0 Size=0x10
        struct _M128A Xmm3;// Offset=0x1d0 Size=0x10
        struct _M128A Xmm4;// Offset=0x1e0 Size=0x10
        struct _M128A Xmm5;// Offset=0x1f0 Size=0x10
    };
    struct _M128A Xmm6;// Offset=0x200 Size=0x10
    struct _M128A Xmm7;// Offset=0x210 Size=0x10
    struct _M128A Xmm8;// Offset=0x220 Size=0x10
    struct _M128A Xmm9;// Offset=0x230 Size=0x10
    struct _M128A Xmm10;// Offset=0x240 Size=0x10
    struct _M128A Xmm11;// Offset=0x250 Size=0x10
    struct _M128A Xmm12;// Offset=0x260 Size=0x10
    struct _M128A Xmm13;// Offset=0x270 Size=0x10
    struct _M128A Xmm14;// Offset=0x280 Size=0x10
    struct _M128A Xmm15;// Offset=0x290 Size=0x10
    struct _M128A VectorRegister[26];// Offset=0x300 Size=0x1a0
    unsigned long long VectorControl;// Offset=0x4a0 Size=0x8
    unsigned long long DebugControl;// Offset=0x4a8 Size=0x8
    unsigned long long LastBranchToRip;// Offset=0x4b0 Size=0x8
    unsigned long long LastBranchFromRip;// Offset=0x4b8 Size=0x8
    unsigned long long LastExceptionToRip;// Offset=0x4c0 Size=0x8
    unsigned long long LastExceptionFromRip;// Offset=0x4c8 Size=0x8
};

struct _KPROCESSOR_APX_REGISTERS// Size=0x80
{
    unsigned long long R16;// Offset=0x0 Size=0x8
    unsigned long long R17;// Offset=0x8 Size=0x8
    unsigned long long R18;// Offset=0x10 Size=0x8
    unsigned long long R19;// Offset=0x18 Size=0x8
    unsigned long long R20;// Offset=0x20 Size=0x8
    unsigned long long R21;// Offset=0x28 Size=0x8
    unsigned long long R22;// Offset=0x30 Size=0x8
    unsigned long long R23;// Offset=0x38 Size=0x8
    unsigned long long R24;// Offset=0x40 Size=0x8
    unsigned long long R25;// Offset=0x48 Size=0x8
    unsigned long long R26;// Offset=0x50 Size=0x8
    unsigned long long R27;// Offset=0x58 Size=0x8
    unsigned long long R28;// Offset=0x60 Size=0x8
    unsigned long long R29;// Offset=0x68 Size=0x8
    unsigned long long R30;// Offset=0x70 Size=0x8
    unsigned long long R31;// Offset=0x78 Size=0x8
};

struct _KPROCESSOR_STATE// Size=0x660
{
    struct _KSPECIAL_REGISTERS SpecialRegisters;// Offset=0x0 Size=0x110
    struct _CONTEXT ContextFrame;// Offset=0x110 Size=0x4d0
    struct _KPROCESSOR_APX_REGISTERS ApxRegisters;// Offset=0x5e0 Size=0x80
};

union _KPRCB_BPB_STATE// Size=0x2
{
    struct // Size=0x2
    {
        unsigned short CpuIdle:1;// Offset=0x0 Size=0x2 BitOffset=0x0 BitSize=0x1
        unsigned short FlushRsbOnTrap:1;// Offset=0x0 Size=0x2 BitOffset=0x1 BitSize=0x1
        unsigned short IbpbOnReturn:1;// Offset=0x0 Size=0x2 BitOffset=0x2 BitSize=0x1
        unsigned short IbpbOnTrap:1;// Offset=0x0 Size=0x2 BitOffset=0x3 BitSize=0x1
        unsigned short IbpbOnRetpolineExit:1;// Offset=0x0 Size=0x2 BitOffset=0x4 BitSize=0x1
        unsigned short FlushRsbOnReturn:1;// Offset=0x0 Size=0x2 BitOffset=0x5 BitSize=0x1
        unsigned short FlushRsbOnRetpolineExit:1;// Offset=0x0 Size=0x2 BitOffset=0x6 BitSize=0x1
        unsigned short FlushBhbOnTrap:1;// Offset=0x0 Size=0x2 BitOffset=0x7 BitSize=0x1
        unsigned short DivideOnReturn:1;// Offset=0x0 Size=0x2 BitOffset=0x8 BitSize=0x1
        unsigned short VerwOnNonKvaReturn:1;// Offset=0x0 Size=0x2 BitOffset=0x9 BitSize=0x1
        unsigned short Spare:6;// Offset=0x0 Size=0x2 BitOffset=0xa BitSize=0x6
    };
    unsigned short AllFlags;// Offset=0x0 Size=0x2
};

union _KPRCB_BPB_FEATURES// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char ClearOnIdle:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char Enabled:1;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x1
        unsigned char Smep:1;// Offset=0x0 Size=0x1 BitOffset=0x2 BitSize=0x1
        unsigned char KCet:1;// Offset=0x0 Size=0x1 BitOffset=0x3 BitSize=0x1
        unsigned char BhbFlushSequence:2;// Offset=0x0 Size=0x1 BitOffset=0x4 BitSize=0x2
        unsigned char FeaturesReserved2:1;// Offset=0x0 Size=0x1 BitOffset=0x6 BitSize=0x1
        unsigned char FeaturesReserved:1;// Offset=0x0 Size=0x1 BitOffset=0x7 BitSize=0x1
    };
    unsigned char AllFlags;// Offset=0x0 Size=0x1
};

union _KPRCB_BPB_RETPOLINE_STATE// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char RunningNonRetpolineCode:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char IndirectCallsSafe:1;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x1
        unsigned char RetpolineEnabled:1;// Offset=0x0 Size=0x1 BitOffset=0x2 BitSize=0x1
        unsigned char RetpolineStateReserved:5;// Offset=0x0 Size=0x1 BitOffset=0x3 BitSize=0x5
    };
    unsigned char AllFlags;// Offset=0x0 Size=0x1
};

struct _KSPIN_LOCK_QUEUE// Size=0x10
{
    struct _KSPIN_LOCK_QUEUE * Next;// Offset=0x0 Size=0x8
    unsigned long long * Lock;// Offset=0x8 Size=0x8
};

struct _PP_LOOKASIDE_LIST// Size=0x10
{
    struct _GENERAL_LOOKASIDE * P;// Offset=0x0 Size=0x8
    struct _GENERAL_LOOKASIDE * L;// Offset=0x8 Size=0x8
};

struct _SINGLE_LIST_ENTRY// Size=0x8
{
    struct _SINGLE_LIST_ENTRY * Next;// Offset=0x0 Size=0x8
};

struct _unnamed_48// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    long HighPart;// Offset=0x4 Size=0x4
};

union _LARGE_INTEGER// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    long HighPart;// Offset=0x4 Size=0x4
    struct _unnamed_48 u;// Offset=0x0 Size=0x8
    long long QuadPart;// Offset=0x0 Size=0x8
};

struct _KAFFINITY_EX// Size=0x108
{
    unsigned short Count;// Offset=0x0 Size=0x2
    unsigned short Size;// Offset=0x2 Size=0x2
    unsigned long Reserved;// Offset=0x4 Size=0x4
    union // Size=0x8
    {
        unsigned long long Bitmap[1];// Offset=0x8 Size=0x8
        unsigned long long StaticBitmap[32];// Offset=0x8 Size=0x100
    };
};

struct _KSTATIC_AFFINITY_BLOCK// Size=0x820
{
    union // Size=0x108
    {
        struct _KAFFINITY_EX KeFlushTbAffinity;// Offset=0x0 Size=0x108
        struct _KAFFINITY_EX KeFlushWbAffinity;// Offset=0x0 Size=0x108
        struct _KAFFINITY_EX KeSlistRollbackAffinity;// Offset=0x0 Size=0x108
        struct _KAFFINITY_EX KeSyncContextAffinity;// Offset=0x0 Size=0x108
        struct _KAFFINITY_EX KeRcuAffinity;// Offset=0x0 Size=0x108
    };
    struct _KAFFINITY_EX KeFlushTbDeepIdleAffinity;// Offset=0x108 Size=0x108
    struct _KAFFINITY_EX KeIpiSendAffinity;// Offset=0x210 Size=0x108
    struct _KAFFINITY_EX KeIpiSendIpiSet;// Offset=0x318 Size=0x108
    unsigned long long Padding[128];// Offset=0x420 Size=0x400
};

struct _KSOFTWARE_INTERRUPT_BATCH// Size=0x210
{
    unsigned char Level;// Offset=0x0 Size=0x1
    unsigned char TargetType;// Offset=0x1 Size=0x1
    unsigned char ReservedBatchInProgress;// Offset=0x2 Size=0x1
    unsigned char Spare;// Offset=0x3 Size=0x1
    unsigned long SingleTargetIndex;// Offset=0x4 Size=0x4
    struct _KAFFINITY_EX MultipleTargetAffinity;// Offset=0x8 Size=0x108
    unsigned long long Padding[32];// Offset=0x110 Size=0x100
};

struct _unnamed_110// Size=0x10
{
    struct // Size=0x10
    {
        unsigned long long Depth:16;// Offset=0x0 Size=0x8 BitOffset=0x0 BitSize=0x10
        unsigned long long Sequence:48;// Offset=0x0 Size=0x8 BitOffset=0x10 BitSize=0x30
        unsigned long long Reserved:4;// Offset=0x8 Size=0x8 BitOffset=0x0 BitSize=0x4
        unsigned long long NextEntry:60;// Offset=0x8 Size=0x8 BitOffset=0x4 BitSize=0x3c
    };
};

union _SLIST_HEADER// Size=0x10
{
    unsigned long long Alignment;// Offset=0x0 Size=0x8
    unsigned long long Region;// Offset=0x8 Size=0x8
    struct _unnamed_110 HeaderX64;// Offset=0x0 Size=0x10
};

struct _KDPC_LIST// Size=0x10
{
    struct _SINGLE_LIST_ENTRY ListHead;// Offset=0x0 Size=0x8
    struct _SINGLE_LIST_ENTRY * LastEntry;// Offset=0x8 Size=0x8
};

struct _KDPC_DATA// Size=0x30
{
    struct _KDPC_LIST DpcList;// Offset=0x0 Size=0x10
    unsigned long long DpcLock;// Offset=0x10 Size=0x8
    long DpcQueueDepth;// Offset=0x18 Size=0x4
    unsigned long DpcCount;// Offset=0x1c Size=0x4
    struct _KDPC * ActiveDpc;// Offset=0x20 Size=0x8
    unsigned long LongDpcPresent;// Offset=0x28 Size=0x4
    unsigned long Padding;// Offset=0x2c Size=0x4
};

struct _KE_PRCB_RCU_DATA// Size=0x20
{
    unsigned long NestingLevel;// Offset=0x0 Size=0x4
    unsigned char DispatchPin;// Offset=0x4 Size=0x1
    unsigned char GracePeriodNeeded;// Offset=0x5 Size=0x1
    unsigned char ExpediteReporting;// Offset=0x6 Size=0x1
    char IdleState;// Offset=0x7 Size=0x1
    unsigned long long GraceSequenceQuiescent;// Offset=0x8 Size=0x8
    unsigned long long GraceSequenceReported;// Offset=0x10 Size=0x8
    struct _LIST_ENTRY * AwaitingCompletion;// Offset=0x18 Size=0x8
};

struct _LIST_ENTRY// Size=0x10
{
    struct _LIST_ENTRY * Flink;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY * Blink;// Offset=0x8 Size=0x8
};

struct _unnamed_27// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    unsigned long HighPart;// Offset=0x4 Size=0x4
};

union _ULARGE_INTEGER// Size=0x8
{
    unsigned long LowPart;// Offset=0x0 Size=0x4
    unsigned long HighPart;// Offset=0x4 Size=0x4
    struct _unnamed_27 u;// Offset=0x0 Size=0x8
    unsigned long long QuadPart;// Offset=0x0 Size=0x8
};

struct _KTIMER_TABLE_ENTRY// Size=0x20
{
    unsigned long long Lock;// Offset=0x0 Size=0x8
    struct _LIST_ENTRY Entry;// Offset=0x8 Size=0x10
    union _ULARGE_INTEGER Time;// Offset=0x18 Size=0x8
};

struct _KTIMER_TABLE_STATE// Size=0x18
{
    unsigned long long LastTimerExpiration[2];// Offset=0x0 Size=0x10
    unsigned long LastTimerHand[2];// Offset=0x10 Size=0x8
};

struct _KTIMER_TABLE// Size=0x4218
{
    struct _KTIMER * TimerExpiry[64];// Offset=0x0 Size=0x200
    struct _KTIMER_TABLE_ENTRY TimerEntries[2][256];// Offset=0x200 Size=0x4000
    struct _KTIMER_TABLE_STATE TableState;// Offset=0x4200 Size=0x18
};

struct _DISPATCHER_HEADER// Size=0x18
{
    union // Size=0x4
    {
        long Lock;// Offset=0x0 Size=0x4
        long LockNV;// Offset=0x0 Size=0x4
        unsigned char Type;// Offset=0x0 Size=0x1
        unsigned char Signalling;// Offset=0x1 Size=0x1
        unsigned char Size;// Offset=0x2 Size=0x1
        unsigned char Reserved1;// Offset=0x3 Size=0x1
        unsigned char TimerType;// Offset=0x0 Size=0x1
        union // Size=0x1
        {
            unsigned char TimerControlFlags;// Offset=0x1 Size=0x1
            struct // Size=0x1
            {
                unsigned char Absolute:1;// Offset=0x1 Size=0x1 BitOffset=0x0 BitSize=0x1
                unsigned char Wake:1;// Offset=0x1 Size=0x1 BitOffset=0x1 BitSize=0x1
                unsigned char EncodedTolerableDelay:6;// Offset=0x1 Size=0x1 BitOffset=0x2 BitSize=0x6
            };
        };
        unsigned char Hand;// Offset=0x2 Size=0x1
        unsigned char TimerMiscFlags;// Offset=0x3 Size=0x1
        struct // Size=0x1
        {
            unsigned char Index:6;// Offset=0x3 Size=0x1 BitOffset=0x0 BitSize=0x6
            unsigned char Inserted:1;// Offset=0x3 Size=0x1 BitOffset=0x6 BitSize=0x1
            unsigned char Expired:1;// Offset=0x3 Size=0x1 BitOffset=0x7 BitSize=0x1
        };
        unsigned char Timer2Type;// Offset=0x0 Size=0x1
        union // Size=0x1
        {
            unsigned char Timer2Flags;// Offset=0x1 Size=0x1
            struct // Size=0x1
            {
                unsigned char Timer2Inserted:1;// Offset=0x1 Size=0x1 BitOffset=0x0 BitSize=0x1
                unsigned char Timer2Expiring:1;// Offset=0x1 Size=0x1 BitOffset=0x1 BitSize=0x1
                unsigned char Timer2CancelPending:1;// Offset=0x1 Size=0x1 BitOffset=0x2 BitSize=0x1
                unsigned char Timer2SetPending:1;// Offset=0x1 Size=0x1 BitOffset=0x3 BitSize=0x1
                unsigned char Timer2Running:1;// Offset=0x1 Size=0x1 BitOffset=0x4 BitSize=0x1
                unsigned char Timer2Disabled:1;// Offset=0x1 Size=0x1 BitOffset=0x5 BitSize=0x1
                unsigned char Timer2ReservedFlags:2;// Offset=0x1 Size=0x1 BitOffset=0x6 BitSize=0x2
            };
        };
        unsigned char Timer2ComponentId;// Offset=0x2 Size=0x1
        unsigned char Timer2RelativeId;// Offset=0x3 Size=0x1
        unsigned char QueueType;// Offset=0x0 Size=0x1
        union // Size=0x1
        {
            unsigned char QueueControlFlags;// Offset=0x1 Size=0x1
            struct // Size=0x1
            {
                unsigned char Abandoned:1;// Offset=0x1 Size=0x1 BitOffset=0x0 BitSize=0x1
                unsigned char DisableIncrement:1;// Offset=0x1 Size=0x1 BitOffset=0x1 BitSize=0x1
                unsigned char QueueReservedControlFlags:6;// Offset=0x1 Size=0x1 BitOffset=0x2 BitSize=0x6
            };
        };
        unsigned char QueueSize;// Offset=0x2 Size=0x1
        unsigned char QueueReserved;// Offset=0x3 Size=0x1
        unsigned char ThreadType;// Offset=0x0 Size=0x1
        unsigned char ThreadReserved;// Offset=0x1 Size=0x1
        union // Size=0x1
        {
            unsigned char ThreadControlFlags;// Offset=0x2 Size=0x1
            struct // Size=0x1
            {
                unsigned char CycleProfiling:1;// Offset=0x2 Size=0x1 BitOffset=0x0 BitSize=0x1
                unsigned char CounterProfiling:1;// Offset=0x2 Size=0x1 BitOffset=0x1 BitSize=0x1
                unsigned char GroupScheduling:1;// Offset=0x2 Size=0x1 BitOffset=0x2 BitSize=0x1
                unsigned char AffinitySet:1;// Offset=0x2 Size=0x1 BitOffset=0x3 BitSize=0x1
                unsigned char Tagged:1;// Offset=0x2 Size=0x1 BitOffset=0x4 BitSize=0x1
                unsigned char EnergyProfiling:1;// Offset=0x2 Size=0x1 BitOffset=0x5 BitSize=0x1
                unsigned char SchedulerAssist:1;// Offset=0x2 Size=0x1 BitOffset=0x6 BitSize=0x1
                unsigned char ThreadReservedControlFlags:1;// Offset=0x2 Size=0x1 BitOffset=0x7 BitSize=0x1
            };
        };
        unsigned char DebugActive;// Offset=0x3 Size=0x1
        struct // Size=0x1
        {
            unsigned char ActiveDR7:1;// Offset=0x3 Size=0x1 BitOffset=0x0 BitSize=0x1
            unsigned char Instrumented:1;// Offset=0x3 Size=0x1 BitOffset=0x1 BitSize=0x1
            unsigned char Minimal:1;// Offset=0x3 Size=0x1 BitOffset=0x2 BitSize=0x1
            unsigned char Reserved4:2;// Offset=0x3 Size=0x1 BitOffset=0x3 BitSize=0x2
            unsigned char AltSyscall:1;// Offset=0x3 Size=0x1 BitOffset=0x5 BitSize=0x1
            unsigned char Emulation:1;// Offset=0x3 Size=0x1 BitOffset=0x6 BitSize=0x1
            unsigned char Reserved5:1;// Offset=0x3 Size=0x1 BitOffset=0x7 BitSize=0x1
        };
        unsigned char MutantType;// Offset=0x0 Size=0x1
        unsigned char MutantSize;// Offset=0x1 Size=0x1
        unsigned char DpcActive;// Offset=0x2 Size=0x1
        unsigned char MutantReserved;// Offset=0x3 Size=0x1
    };
    long SignalState;// Offset=0x4 Size=0x4
    struct _LIST_ENTRY WaitListHead;// Offset=0x8 Size=0x10
};

struct _KGATE// Size=0x18
{
    struct _DISPATCHER_HEADER Header;// Offset=0x0 Size=0x18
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

struct _RTL_RB_TREE// Size=0x10
{
    struct _RTL_BALANCED_NODE * Root;// Offset=0x0 Size=0x8
    union // Size=0x1
    {
        struct // Size=0x1
        {
            unsigned char Encoded:1;// Offset=0x8 Size=0x1 BitOffset=0x0 BitSize=0x1
        };
        struct _RTL_BALANCED_NODE * Min;// Offset=0x8 Size=0x8
    };
};

struct _KMCE_RECOVERY_CONTEXT// Size=0x10
{
    unsigned long Flags;// Offset=0x0 Size=0x4
    unsigned long Reserved;// Offset=0x4 Size=0x4
    union // Size=0x8
    {
        unsigned long long PhysicalAddress;// Offset=0x8 Size=0x8
        void * Record;// Offset=0x8 Size=0x8
    };
};

struct _PROC_IDLE_POLICY// Size=0x6
{
    unsigned char PromotePercent;// Offset=0x0 Size=0x1
    unsigned char DemotePercent;// Offset=0x1 Size=0x1
    unsigned char PromotePercentBase;// Offset=0x2 Size=0x1
    unsigned char DemotePercentBase;// Offset=0x3 Size=0x1
    unsigned char AllowScaling;// Offset=0x4 Size=0x1
    unsigned char ForceLightIdle;// Offset=0x5 Size=0x1
};

union _PPM_IDLE_SYNCHRONIZATION_STATE// Size=0x4
{
    long AsLong;// Offset=0x0 Size=0x4
    struct // Size=0x4
    {
        long RefCount:24;// Offset=0x0 Size=0x4 BitOffset=0x0 BitSize=0x18
        unsigned long State:8;// Offset=0x0 Size=0x4 BitOffset=0x18 BitSize=0x8
    };
};

struct _PROC_FEEDBACK// Size=0x90
{
    unsigned long long Lock;// Offset=0x0 Size=0x8
    unsigned long long CyclesLast;// Offset=0x8 Size=0x8
    unsigned long long CyclesActive;// Offset=0x10 Size=0x8
    struct _PROC_FEEDBACK_COUNTER * Counters[2];// Offset=0x18 Size=0x10
    unsigned long long LastUpdateTime;// Offset=0x28 Size=0x8
    unsigned long long UnscaledTime;// Offset=0x30 Size=0x8
    long long UnaccountedTime;// Offset=0x38 Size=0x8
    unsigned long long ScaledTime[2];// Offset=0x40 Size=0x10
    unsigned long long UnaccountedKernelTime;// Offset=0x50 Size=0x8
    unsigned long long PerformanceScaledKernelTime;// Offset=0x58 Size=0x8
    unsigned long UserTimeLast;// Offset=0x60 Size=0x4
    unsigned long KernelTimeLast;// Offset=0x64 Size=0x4
    unsigned long long IdleGenerationNumberLast;// Offset=0x68 Size=0x8
    unsigned long long HvActiveTimeLast;// Offset=0x70 Size=0x8
    unsigned long long StallCyclesLast;// Offset=0x78 Size=0x8
    unsigned long long StallTime;// Offset=0x80 Size=0x8
    unsigned char KernelTimesIndex;// Offset=0x88 Size=0x1
    unsigned char CounterDiscardsIdleTime;// Offset=0x89 Size=0x1
    unsigned char CounterReadOptimize;// Offset=0x8a Size=0x1
};

enum _PROC_HYPERVISOR_STATE
{
    ProcHypervisorNone=0,
    ProcHypervisorPresent=1,
    ProcHypervisorPower=2,
    ProcHypervisorHvCounters=3
};

struct _PPM_FFH_THROTTLE_STATE_INFO// Size=0x20
{
    unsigned char EnableLogging;// Offset=0x0 Size=0x1
    unsigned long MismatchCount;// Offset=0x4 Size=0x4
    unsigned char Initialized;// Offset=0x8 Size=0x1
    unsigned long long LastValue;// Offset=0x10 Size=0x8
    union _LARGE_INTEGER LastLogTickCount;// Offset=0x18 Size=0x8
};

struct _PROC_IDLE_SNAP// Size=0x10
{
    unsigned long long Time;// Offset=0x0 Size=0x8
    unsigned long long Idle;// Offset=0x8 Size=0x8
};

struct _PROC_PERF_CHECK_CONTEXT// Size=0x50
{
    struct _PROC_PERF_DOMAIN * Domain;// Offset=0x0 Size=0x8
    struct _PROC_PERF_CONSTRAINT * Constraint;// Offset=0x8 Size=0x8
    struct _PROC_PERF_CHECK * PerfCheck;// Offset=0x10 Size=0x8
    struct _PROC_PERF_LOAD * Load;// Offset=0x18 Size=0x8
    struct _PROC_PERF_HISTORY * PerfHistory;// Offset=0x20 Size=0x8
    unsigned long Utility;// Offset=0x28 Size=0x4
    unsigned long AffinitizedUtility;// Offset=0x2c Size=0x4
    unsigned long MediaUtility;// Offset=0x30 Size=0x4
    unsigned long ImportantUtility;// Offset=0x34 Size=0x4
    unsigned long IdealUtility;// Offset=0x38 Size=0x4
    unsigned short LatestAffinitizedPercent;// Offset=0x3c Size=0x2
    unsigned short AveragePerformancePercent;// Offset=0x3e Size=0x2
    unsigned long UtilityCapabilityScale;// Offset=0x40 Size=0x4
    unsigned long RelativePerformance;// Offset=0x44 Size=0x4
    unsigned char NtProcessor;// Offset=0x48 Size=0x1
};

enum _KHETERO_CPU_QOS
{
    KHeteroCpuQosDefault=0,
    KHeteroCpuQosHigh=0,
    KHeteroCpuQosMedium=1,
    KHeteroCpuQosLow=2,
    KHeteroCpuQosMultimedia=3,
    KHeteroCpuQosDeadline=4,
    KHeteroCpuQosEco=5,
    KHeteroCpuQosUtility=6,
    KHeteroCpuQosDynamic=7,
    KHeteroCpuQosMax=7
};

struct _PROCESSOR_POWER_STATE// Size=0x270
{
    struct _PPM_IDLE_STATES * IdleStates;// Offset=0x0 Size=0x8
    struct _PROC_IDLE_ACCOUNTING * IdleAccounting;// Offset=0x8 Size=0x8
    unsigned long long IdleTimeTotal;// Offset=0x10 Size=0x8
    unsigned long long IdleTimeUnaccountedTickTime;// Offset=0x18 Size=0x8
    unsigned long IdleTimeIdleTicks;// Offset=0x20 Size=0x4
    unsigned long IdleTimeKernelTicks;// Offset=0x24 Size=0x4
    unsigned long long IdleTimeSequenceLast;// Offset=0x28 Size=0x8
    unsigned long long IdleSequenceNumber;// Offset=0x30 Size=0x8
    unsigned long long IdleTimeEntry;// Offset=0x38 Size=0x8
    union // Size=0x8
    {
        unsigned long long IdleTimeExpiration;// Offset=0x40 Size=0x8
        long long IdleWakeTime;// Offset=0x40 Size=0x8
    };
    unsigned long IdleWakeLatencyLimit;// Offset=0x48 Size=0x4
    unsigned char NonInterruptibleTransition;// Offset=0x4c Size=0x1
    unsigned char PepWokenTransition;// Offset=0x4d Size=0x1
    unsigned char HvTargetState;// Offset=0x4e Size=0x1
    unsigned long TargetIdleState;// Offset=0x50 Size=0x4
    struct _PROC_IDLE_POLICY IdlePolicy;// Offset=0x54 Size=0x6
    union _PPM_IDLE_SYNCHRONIZATION_STATE Synchronization;// Offset=0x5c Size=0x4
    struct _PROC_FEEDBACK PerfFeedback;// Offset=0x60 Size=0x90
    enum _PROC_HYPERVISOR_STATE Hypervisor;// Offset=0xf0 Size=0x4
    unsigned long LastSysTime;// Offset=0xf4 Size=0x4
    unsigned long long WmiDispatchPtr;// Offset=0xf8 Size=0x8
    long WmiInterfaceEnabled;// Offset=0x100 Size=0x4
    struct _PPM_FFH_THROTTLE_STATE_INFO FFHThrottleStateInfo;// Offset=0x108 Size=0x20
    struct _KDPC PerfActionDpc;// Offset=0x128 Size=0x40
    long PerfActionMask;// Offset=0x168 Size=0x4
    struct _PROC_IDLE_SNAP HvIdleCheck;// Offset=0x170 Size=0x10
    struct _PROC_PERF_CHECK_CONTEXT CheckContext;// Offset=0x180 Size=0x50
    struct _PPM_CONCURRENCY_ACCOUNTING * Concurrency;// Offset=0x1d0 Size=0x8
    struct _PPM_CONCURRENCY_ACCOUNTING * ClassConcurrency;// Offset=0x1d8 Size=0x8
    unsigned char ArchitecturalEfficiencyClass;// Offset=0x1e0 Size=0x1
    unsigned char PerformanceSchedulingClass;// Offset=0x1e1 Size=0x1
    unsigned char EfficiencySchedulingClass;// Offset=0x1e2 Size=0x1
    unsigned char Reserved;// Offset=0x1e3 Size=0x1
    unsigned char Parked;// Offset=0x1e4 Size=0x1
    unsigned char SoftParked;// Offset=0x1e5 Size=0x1
    unsigned char LongPriorQosPeriod;// Offset=0x1e6 Size=0x1
    union // Size=0x8
    {
        unsigned long long SnapTimeLast;// Offset=0x1e8 Size=0x8
        unsigned long long EnergyConsumed;// Offset=0x1e8 Size=0x8
    };
    unsigned long long ActiveTime;// Offset=0x1f0 Size=0x8
    unsigned long long TotalTime;// Offset=0x1f8 Size=0x8
    struct _POP_FX_DEVICE * FxDevice;// Offset=0x200 Size=0x8
    unsigned long long LastQosTransitionTime;// Offset=0x208 Size=0x8
    unsigned long long QosTransitionHysteresis;// Offset=0x210 Size=0x8
    enum _KHETERO_CPU_QOS RequestedQosClass;// Offset=0x218 Size=0x4
    enum _KHETERO_CPU_QOS ResolvedQosClass;// Offset=0x21c Size=0x4
    unsigned short QosEquivalencyMask;// Offset=0x220 Size=0x2
    unsigned short HwFeedbackTableOffset;// Offset=0x222 Size=0x2
    unsigned char HwFeedbackParkHint;// Offset=0x224 Size=0x1
    unsigned char Reserved1;// Offset=0x225 Size=0x1
    unsigned short HwFeedbackTableIndex;// Offset=0x226 Size=0x2
    struct _KHETRO_HWFEEDBACK_TYPE * HwFeedbackClassList;// Offset=0x228 Size=0x8
    struct _PROCESSOR_CYCLES_WORKLOAD_CLASS * EeCyclesWorkloadClassList;// Offset=0x230 Size=0x8
    struct _PROCESSOR_CYCLES_WORKLOAD_CLASS * PerfCyclesWorkloadClassList;// Offset=0x238 Size=0x8
    unsigned char ContainmentGroupType;// Offset=0x240 Size=0x1
    unsigned short HwParkingTableOffset;// Offset=0x242 Size=0x2
    struct _KHETERO_PARKING_TABLE_INFO * HwParkingTable;// Offset=0x248 Size=0x8
    unsigned long ContainmentZoneMask;// Offset=0x250 Size=0x4
    unsigned short FrequencyBucketThresholds[4];// Offset=0x254 Size=0x8
    struct _PROCESSOR_IDLE_LOG_ENTRY * IdleLog;// Offset=0x260 Size=0x8
    unsigned long IdleLogCounter;// Offset=0x268 Size=0x4
    unsigned long Reserved2;// Offset=0x26c Size=0x4
};

enum _PROCESSOR_CACHE_TYPE
{
    CacheUnified=0,
    CacheInstruction=1,
    CacheData=2,
    CacheTrace=3,
    CacheUnknown=4
};

struct _CACHE_DESCRIPTOR// Size=0xc
{
    unsigned char Level;// Offset=0x0 Size=0x1
    unsigned char Associativity;// Offset=0x1 Size=0x1
    unsigned short LineSize;// Offset=0x2 Size=0x2
    unsigned long Size;// Offset=0x4 Size=0x4
    enum _PROCESSOR_CACHE_TYPE Type;// Offset=0x8 Size=0x4
};

struct _SYNCH_COUNTERS// Size=0xb8
{
    unsigned long SpinLockAcquireCount;// Offset=0x0 Size=0x4
    unsigned long SpinLockContentionCount;// Offset=0x4 Size=0x4
    unsigned long SpinLockSpinCount;// Offset=0x8 Size=0x4
    unsigned long IpiSendRequestBroadcastCount;// Offset=0xc Size=0x4
    unsigned long IpiSendRequestRoutineCount;// Offset=0x10 Size=0x4
    unsigned long IpiSendSoftwareInterruptCount;// Offset=0x14 Size=0x4
    unsigned long ExInitializeResourceCount;// Offset=0x18 Size=0x4
    unsigned long ExReInitializeResourceCount;// Offset=0x1c Size=0x4
    unsigned long ExDeleteResourceCount;// Offset=0x20 Size=0x4
    unsigned long ExecutiveResourceAcquiresCount;// Offset=0x24 Size=0x4
    unsigned long ExecutiveResourceContentionsCount;// Offset=0x28 Size=0x4
    unsigned long ExecutiveResourceReleaseExclusiveCount;// Offset=0x2c Size=0x4
    unsigned long ExecutiveResourceReleaseSharedCount;// Offset=0x30 Size=0x4
    unsigned long ExecutiveResourceConvertsCount;// Offset=0x34 Size=0x4
    unsigned long ExAcqResExclusiveAttempts;// Offset=0x38 Size=0x4
    unsigned long ExAcqResExclusiveAcquiresExclusive;// Offset=0x3c Size=0x4
    unsigned long ExAcqResExclusiveAcquiresExclusiveRecursive;// Offset=0x40 Size=0x4
    unsigned long ExAcqResExclusiveWaits;// Offset=0x44 Size=0x4
    unsigned long ExAcqResExclusiveNotAcquires;// Offset=0x48 Size=0x4
    unsigned long ExAcqResSharedAttempts;// Offset=0x4c Size=0x4
    unsigned long ExAcqResSharedAcquiresExclusive;// Offset=0x50 Size=0x4
    unsigned long ExAcqResSharedAcquiresShared;// Offset=0x54 Size=0x4
    unsigned long ExAcqResSharedAcquiresSharedRecursive;// Offset=0x58 Size=0x4
    unsigned long ExAcqResSharedWaits;// Offset=0x5c Size=0x4
    unsigned long ExAcqResSharedNotAcquires;// Offset=0x60 Size=0x4
    unsigned long ExAcqResSharedStarveExclusiveAttempts;// Offset=0x64 Size=0x4
    unsigned long ExAcqResSharedStarveExclusiveAcquiresExclusive;// Offset=0x68 Size=0x4
    unsigned long ExAcqResSharedStarveExclusiveAcquiresShared;// Offset=0x6c Size=0x4
    unsigned long ExAcqResSharedStarveExclusiveAcquiresSharedRecursive;// Offset=0x70 Size=0x4
    unsigned long ExAcqResSharedStarveExclusiveWaits;// Offset=0x74 Size=0x4
    unsigned long ExAcqResSharedStarveExclusiveNotAcquires;// Offset=0x78 Size=0x4
    unsigned long ExAcqResSharedWaitForExclusiveAttempts;// Offset=0x7c Size=0x4
    unsigned long ExAcqResSharedWaitForExclusiveAcquiresExclusive;// Offset=0x80 Size=0x4
    unsigned long ExAcqResSharedWaitForExclusiveAcquiresShared;// Offset=0x84 Size=0x4
    unsigned long ExAcqResSharedWaitForExclusiveAcquiresSharedRecursive;// Offset=0x88 Size=0x4
    unsigned long ExAcqResSharedWaitForExclusiveWaits;// Offset=0x8c Size=0x4
    unsigned long ExAcqResSharedWaitForExclusiveNotAcquires;// Offset=0x90 Size=0x4
    unsigned long ExSetResOwnerPointerExclusive;// Offset=0x94 Size=0x4
    unsigned long ExSetResOwnerPointerSharedNew;// Offset=0x98 Size=0x4
    unsigned long ExSetResOwnerPointerSharedOld;// Offset=0x9c Size=0x4
    unsigned long ExTryToAcqExclusiveAttempts;// Offset=0xa0 Size=0x4
    unsigned long ExTryToAcqExclusiveAcquires;// Offset=0xa4 Size=0x4
    unsigned long ExBoostExclusiveOwner;// Offset=0xa8 Size=0x4
    unsigned long ExBoostSharedOwners;// Offset=0xac Size=0x4
    unsigned long ExEtwSynchTrackingNotificationsCount;// Offset=0xb0 Size=0x4
    unsigned long ExEtwSynchTrackingNotificationsAccountedCount;// Offset=0xb4 Size=0x4
};

struct _FILESYSTEM_DISK_COUNTERS// Size=0x10
{
    unsigned long long FsBytesRead;// Offset=0x0 Size=0x8
    unsigned long long FsBytesWritten;// Offset=0x8 Size=0x8
};

struct _KENTROPY_TIMING_STATE// Size=0x158
{
    unsigned long EntropyCount;// Offset=0x0 Size=0x4
    unsigned long Buffer[64];// Offset=0x4 Size=0x100
    struct _KDPC Dpc;// Offset=0x108 Size=0x40
    unsigned long LastDeliveredBuffer;// Offset=0x148 Size=0x4
    void * ReservedRawDataBuffer;// Offset=0x150 Size=0x8
};

struct _unnamed_68// Size=0x38
{
    unsigned long UpdateCycle;// Offset=0x0 Size=0x4
    union // Size=0x2
    {
        short PairLocal;// Offset=0x4 Size=0x2
        unsigned char PairLocalLow;// Offset=0x4 Size=0x1
    };
    struct // Size=0x1
    {
        unsigned char PairLocalForceStibp:1;// Offset=0x5 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char Reserved:4;// Offset=0x5 Size=0x1 BitOffset=0x1 BitSize=0x4
        unsigned char Frozen:1;// Offset=0x5 Size=0x1 BitOffset=0x5 BitSize=0x1
        unsigned char ForceUntrusted:1;// Offset=0x5 Size=0x1 BitOffset=0x6 BitSize=0x1
        unsigned char SynchIpi:1;// Offset=0x5 Size=0x1 BitOffset=0x7 BitSize=0x1
    };
    union // Size=0x2
    {
        short PairRemote;// Offset=0x6 Size=0x2
        unsigned char PairRemoteLow;// Offset=0x6 Size=0x1
    };
    unsigned char Reserved2;// Offset=0x7 Size=0x1
    unsigned char Trace[24];// Offset=0x8 Size=0x18
    unsigned long long LocalDomain;// Offset=0x20 Size=0x8
    unsigned long long RemoteDomain;// Offset=0x28 Size=0x8
    struct _KTHREAD * Thread;// Offset=0x30 Size=0x8
};

struct _SYMCRYPT_ENTROPY_ACCUMULATOR_STATE// Size=0x180
{
    unsigned char buffer[256];// Offset=0x0 Size=0x100
    struct _KDPC Dpc;// Offset=0x100 Size=0x40
    unsigned long long nSamplesAccumulated;// Offset=0x140 Size=0x8
    unsigned long long nHealthTestFailures;// Offset=0x148 Size=0x8
    unsigned char * pCombinedSampleBuffer;// Offset=0x150 Size=0x8
    unsigned long long nRawSamples;// Offset=0x158 Size=0x8
    unsigned int accumulatorId;// Offset=0x160 Size=0x4
    unsigned int nDPCScheduleFailures;// Offset=0x164 Size=0x4
    unsigned char dpcInProgress;// Offset=0x168 Size=0x1
};

struct _IOP_IRP_STACK_PROFILER// Size=0x54
{
    unsigned long Profile[20];// Offset=0x0 Size=0x50
    unsigned long TotalIrps;// Offset=0x50 Size=0x4
};

struct _KSECURE_FAULT_INFORMATION// Size=0x18
{
    unsigned long long FaultCode;// Offset=0x0 Size=0x8
    unsigned long long FaultVa;// Offset=0x8 Size=0x8
    unsigned long long FaultPa;// Offset=0x10 Size=0x8
};

struct _KTIMER_EXPIRATION_TRACE// Size=0x10
{
    unsigned long long InterruptTime;// Offset=0x0 Size=0x8
    union _LARGE_INTEGER PerformanceCounter;// Offset=0x8 Size=0x8
};

enum _KCLOCK_TIMER_ONE_SHOT_STATE
{
    KClockTimerOneShotUnarmed=0,
    KClockTimerOneShotArmed=1,
    KClockTimerOneShotRearmRequired=2,
    KClockTimerOneShotInvalid=3
};

enum _KCLOCK_TIMER_DEADLINE_TYPE
{
    KClockTimerKTimerExpirationNonHr=0,
    KClockTimerKTimerExpirationPseudoHr=1,
    KClockTimerKTimer2ExpirationHr=2,
    KClockTimerKTimersMax=2,
    KClockTimerQuantumEnd=3,
    KClockTimerGroupSchedulingGenerationEnd=4,
    KClockTimerIdlePromotion=5,
    KClockTimerBamQosHysteresisEnd=6,
    KClockTimerMax=7
};

struct _KCLOCK_TIMER_DEADLINE_ENTRY// Size=0x10
{
    unsigned long long DueTime;// Offset=0x0 Size=0x8
    unsigned long TolerableDelay;// Offset=0x8 Size=0x4
    union // Size=0x1
    {
        unsigned char TypeFlags;// Offset=0xc Size=0x1
        struct // Size=0x1
        {
            unsigned char Valid:1;// Offset=0xc Size=0x1 BitOffset=0x0 BitSize=0x1
            unsigned char NoWake:1;// Offset=0xc Size=0x1 BitOffset=0x1 BitSize=0x1
            unsigned char Unused:6;// Offset=0xc Size=0x1 BitOffset=0x2 BitSize=0x6
        };
    };
};

struct _KCLOCK_TICK_TRACE// Size=0x28
{
    unsigned long long PerformanceCounter;// Offset=0x0 Size=0x8
    unsigned long long PreInterruptTime;// Offset=0x8 Size=0x8
    unsigned long long PostInterruptTime;// Offset=0x10 Size=0x8
    unsigned long long TimeStampCounter;// Offset=0x18 Size=0x8
    unsigned char IsClockOwner;// Offset=0x20 Size=0x1
};

struct _KCLOCK_INCREMENT_TRACE// Size=0x20
{
    unsigned long ActualIncrement;// Offset=0x0 Size=0x4
    unsigned long RequestedIncrement;// Offset=0x4 Size=0x4
    unsigned long long InterruptTime;// Offset=0x8 Size=0x8
    unsigned long long PerformanceCounter;// Offset=0x10 Size=0x8
    unsigned char OneShot;// Offset=0x18 Size=0x1
};

struct _KCLOCK_TIMER_STATE// Size=0x518
{
    unsigned long long NextTickDueTime;// Offset=0x0 Size=0x8
    unsigned long TimeIncrement;// Offset=0x8 Size=0x4
    unsigned long LastRequestedTimeIncrement;// Offset=0xc Size=0x4
    enum _KCLOCK_TIMER_ONE_SHOT_STATE OneShotState;// Offset=0x10 Size=0x4
    enum _KCLOCK_TIMER_DEADLINE_TYPE ExpectedWakeReason;// Offset=0x14 Size=0x4
    struct _KCLOCK_TIMER_DEADLINE_ENTRY ClockTimerEntries[7];// Offset=0x18 Size=0x70
    unsigned char ClockActive;// Offset=0x88 Size=0x1
    unsigned char ClockArmedForIdle;// Offset=0x89 Size=0x1
    unsigned long ClockTickTraceIndex;// Offset=0x8c Size=0x4
    unsigned long ClockIncrementTraceIndex;// Offset=0x90 Size=0x4
    struct _KCLOCK_TICK_TRACE ClockTickTraces[16];// Offset=0x98 Size=0x280
    struct _KCLOCK_INCREMENT_TRACE ClockIncrementTraces[16];// Offset=0x318 Size=0x200
};

struct _MACHINE_FRAME// Size=0x28
{
    unsigned long long Rip;// Offset=0x0 Size=0x8
    unsigned short SegCs;// Offset=0x8 Size=0x2
    unsigned short Fill1[3];// Offset=0xa Size=0x6
    unsigned long EFlags;// Offset=0x10 Size=0x4
    unsigned long Fill2;// Offset=0x14 Size=0x4
    unsigned long long Rsp;// Offset=0x18 Size=0x8
    unsigned short SegSs;// Offset=0x20 Size=0x2
    unsigned short Fill3[3];// Offset=0x22 Size=0x6
};

struct _MACHINE_CHECK_CONTEXT// Size=0x50
{
    struct _MACHINE_FRAME MachineFrame;// Offset=0x0 Size=0x28
    unsigned long long Rax;// Offset=0x28 Size=0x8
    unsigned long long Rcx;// Offset=0x30 Size=0x8
    unsigned long long Rdx;// Offset=0x38 Size=0x8
    unsigned long long GsBase;// Offset=0x40 Size=0x8
    unsigned long long Cr3;// Offset=0x48 Size=0x8
};

struct _KLOCK_QUEUE_HANDLE// Size=0x18
{
    struct _KSPIN_LOCK_QUEUE LockQueue;// Offset=0x0 Size=0x10
    unsigned char OldIrql;// Offset=0x10 Size=0x1
};

struct _KCORE_CONTROL_BLOCK// Size=0x30
{
    unsigned char ProcessorCount;// Offset=0x0 Size=0x1
    unsigned char ScanStartIndex;// Offset=0x1 Size=0x1
    unsigned char Spare[6];// Offset=0x2 Size=0x6
    struct _KPRCB * Prcbs[4];// Offset=0x8 Size=0x20
    struct _KCORE_CONTROL_BLOCK_SHADOW * CoreControlBlockShadow;// Offset=0x28 Size=0x8
};

union _KCCB_SHADOW_PROCESSOR_STATE// Size=0x1
{
    struct // Size=0x1
    {
        unsigned char Idle:1;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x1
        unsigned char Transitioning:1;// Offset=0x0 Size=0x1 BitOffset=0x1 BitSize=0x1
    };
    unsigned char AllState;// Offset=0x0 Size=0x1
};

struct _KCORE_CONTROL_BLOCK_SHADOW// Size=0x40
{
    unsigned long long Lock;// Offset=0x0 Size=0x8
    unsigned long long CurrentIsolationDomain;// Offset=0x8 Size=0x8
    unsigned long long NextIsolationDomain;// Offset=0x10 Size=0x8
    unsigned char TotalProcessors;// Offset=0x18 Size=0x1
    unsigned char IdleProcessors;// Offset=0x19 Size=0x1
    unsigned char NewDomainProcessors;// Offset=0x1a Size=0x1
    unsigned char Spare;// Offset=0x1b Size=0x1
    union _KCCB_SHADOW_PROCESSOR_STATE ProcessorStates[4];// Offset=0x1c Size=0x4
    unsigned long long InterruptTargets[4];// Offset=0x20 Size=0x20
};

struct _KREQUEST_PACKET// Size=0x20
{
    void * CurrentPacket[3];// Offset=0x0 Size=0x18
    void  ( * WorkerRoutine)(void * ,void * ,void * ,void * );// Offset=0x18 Size=0x8
};

struct _REQUEST_MAILBOX// Size=0x40
{
    struct _REQUEST_MAILBOX * Next;// Offset=0x0 Size=0x8
    unsigned long long RequestSummary;// Offset=0x8 Size=0x8
    struct _KREQUEST_PACKET RequestPacket;// Offset=0x10 Size=0x20
    long * SubNodeTargetCountAddr;// Offset=0x30 Size=0x8
    long SubNodeTargetCount;// Offset=0x38 Size=0x4
};

struct _KPRCB// Size=0xcf00
{
    unsigned long MxCsr;// Offset=0x0 Size=0x4
    unsigned char LegacyNumber;// Offset=0x4 Size=0x1
    unsigned char ReservedMustBeZero;// Offset=0x5 Size=0x1
    unsigned char InterruptRequest;// Offset=0x6 Size=0x1
    unsigned char IdleHalt;// Offset=0x7 Size=0x1
    struct _KTHREAD * CurrentThread;// Offset=0x8 Size=0x8
    struct _KTHREAD * NextThread;// Offset=0x10 Size=0x8
    struct _KTHREAD * IdleThread;// Offset=0x18 Size=0x8
    unsigned char NestingLevel;// Offset=0x20 Size=0x1
    unsigned char ClockOwner;// Offset=0x21 Size=0x1
    union // Size=0x1
    {
        unsigned char PendingTickFlags;// Offset=0x22 Size=0x1
        struct // Size=0x1
        {
            unsigned char PendingTick:1;// Offset=0x22 Size=0x1 BitOffset=0x0 BitSize=0x1
            unsigned char PendingBackupTick:1;// Offset=0x22 Size=0x1 BitOffset=0x1 BitSize=0x1
        };
    };
    unsigned char IdleState;// Offset=0x23 Size=0x1
    unsigned long Number;// Offset=0x24 Size=0x4
    unsigned long long RspBase;// Offset=0x28 Size=0x8
    unsigned long long PrcbLock;// Offset=0x30 Size=0x8
    union _KPRIORITY_STATE * PriorityState;// Offset=0x38 Size=0x8
    char CpuType;// Offset=0x40 Size=0x1
    char CpuID;// Offset=0x41 Size=0x1
    union // Size=0x2
    {
        unsigned short CpuStep;// Offset=0x42 Size=0x2
        unsigned char CpuStepping;// Offset=0x42 Size=0x1
    };
    unsigned char CpuModel;// Offset=0x43 Size=0x1
    unsigned long MHz;// Offset=0x44 Size=0x4
    unsigned long long HalReserved[8];// Offset=0x48 Size=0x40
    unsigned short MinorVersion;// Offset=0x88 Size=0x2
    unsigned short MajorVersion;// Offset=0x8a Size=0x2
    unsigned char BuildType;// Offset=0x8c Size=0x1
    unsigned char CpuVendor;// Offset=0x8d Size=0x1
    unsigned char LegacyCoresPerPhysicalProcessor;// Offset=0x8e Size=0x1
    unsigned char LegacyLogicalProcessorsPerCore;// Offset=0x8f Size=0x1
    unsigned long long TscFrequency;// Offset=0x90 Size=0x8
    struct _KPRCB_TRACEPOINT_LOG * TracepointLog;// Offset=0x98 Size=0x8
    unsigned long CoresPerPhysicalProcessor;// Offset=0xa0 Size=0x4
    unsigned long LogicalProcessorsPerCore;// Offset=0xa4 Size=0x4
    unsigned long SelfIpiRequestSummary;// Offset=0xa8 Size=0x4
    unsigned char QpcToTscIncrementShift;// Offset=0xac Size=0x1
    unsigned char PrcbPad03[3];// Offset=0xad Size=0x3
    unsigned long long QpcToTscIncrement;// Offset=0xb0 Size=0x8
    unsigned long long PrcbPad04;// Offset=0xb8 Size=0x8
    struct _KSCHEDULER_SUBNODE * SchedulerSubNode;// Offset=0xc0 Size=0x8
    unsigned long long GroupSetMember;// Offset=0xc8 Size=0x8
    unsigned char Group;// Offset=0xd0 Size=0x1
    unsigned char GroupIndex;// Offset=0xd1 Size=0x1
    unsigned char PrcbPad05[2];// Offset=0xd2 Size=0x2
    unsigned long InitialApicId;// Offset=0xd4 Size=0x4
    unsigned long ScbOffset;// Offset=0xd8 Size=0x4
    unsigned long ApicMask;// Offset=0xdc Size=0x4
    void * AcpiReserved;// Offset=0xe0 Size=0x8
    unsigned long CFlushSize;// Offset=0xe8 Size=0x4
    union // Size=0x4
    {
        union _KPRCBFLAG PrcbFlags;// Offset=0xec Size=0x4
        unsigned long PrcbFlagsReserved;// Offset=0xec Size=0x4
    };
    unsigned long long PrcbPad11[2];// Offset=0xf0 Size=0x10
    struct _KPROCESSOR_STATE ProcessorState;// Offset=0x100 Size=0x660
    unsigned long long ProcessorStateReserved[4];// Offset=0x760 Size=0x20
    struct _XSAVE_AREA_HEADER * ExtendedSupervisorState;// Offset=0x780 Size=0x8
    unsigned long ProcessorSignature;// Offset=0x788 Size=0x4
    unsigned long ProcessorFlags;// Offset=0x78c Size=0x4
    union // Size=0x7b0
    {
        unsigned long long TrappedSecurityDomain;// Offset=0x790 Size=0x8
        union _KPRCB_BPB_STATE BpbState;// Offset=0x798 Size=0x2
        union _KPRCB_BPB_STATE BpbTrappedBpbState;// Offset=0x79a Size=0x2
        union _KPRCB_BPB_FEATURES BpbFeatures;// Offset=0x79c Size=0x1
        unsigned char PrcbPad12b;// Offset=0x79d Size=0x1
        union _KPRCB_BPB_RETPOLINE_STATE BpbRetpolineState;// Offset=0x79e Size=0x1
        unsigned char BpbRetpolineStateOverflow;// Offset=0x79f Size=0x1
        short PairRegister;// Offset=0x7a0 Size=0x2
        unsigned short BpbRetpolineExitSpecCtrl;// Offset=0x7a2 Size=0x2
        unsigned short BpbTrappedRetpolineExitSpecCtrl;// Offset=0x7a4 Size=0x2
        unsigned short BpbCurrentSpecCtrl;// Offset=0x7a6 Size=0x2
        unsigned short BpbKernelSpecCtrl;// Offset=0x7a8 Size=0x2
        unsigned short BpbNmiSpecCtrl;// Offset=0x7aa Size=0x2
        unsigned short BpbUserSpecCtrl;// Offset=0x7ac Size=0x2
        unsigned short PrcbPad12c[1];// Offset=0x7ae Size=0x2
        unsigned long long PrcbPad12a[4];// Offset=0x790 Size=0x20
    };
    struct _KSPIN_LOCK_QUEUE LockQueue[17];// Offset=0x7b0 Size=0x110
    struct _PP_LOOKASIDE_LIST PPLookasideList[16];// Offset=0x8c0 Size=0x100
    unsigned long long PrcbPad13[1144];// Offset=0x9c0 Size=0x23c0
    unsigned long long MsrIa32TsxCtrl;// Offset=0x2d80 Size=0x8
    struct _SINGLE_LIST_ENTRY DeferredReadyListHead;// Offset=0x2d88 Size=0x8
    long MmPageFaultCount;// Offset=0x2d90 Size=0x4
    long MmCopyOnWriteCount;// Offset=0x2d94 Size=0x4
    long MmTransitionCount;// Offset=0x2d98 Size=0x4
    long MmDemandZeroCount;// Offset=0x2d9c Size=0x4
    long MmPageReadCount;// Offset=0x2da0 Size=0x4
    long MmPageReadIoCount;// Offset=0x2da4 Size=0x4
    long MmDirtyPagesWriteCount;// Offset=0x2da8 Size=0x4
    long MmDirtyWriteIoCount;// Offset=0x2dac Size=0x4
    long MmMappedPagesWriteCount;// Offset=0x2db0 Size=0x4
    long MmMappedWriteIoCount;// Offset=0x2db4 Size=0x4
    unsigned long KeSystemCalls;// Offset=0x2db8 Size=0x4
    unsigned long KeContextSwitches;// Offset=0x2dbc Size=0x4
    unsigned long PrcbPad40;// Offset=0x2dc0 Size=0x4
    unsigned long CcFastReadNoWait;// Offset=0x2dc4 Size=0x4
    unsigned long CcFastReadWait;// Offset=0x2dc8 Size=0x4
    unsigned long CcFastReadNotPossible;// Offset=0x2dcc Size=0x4
    unsigned long CcCopyReadNoWait;// Offset=0x2dd0 Size=0x4
    unsigned long CcCopyReadWait;// Offset=0x2dd4 Size=0x4
    unsigned long CcCopyReadNoWaitMiss;// Offset=0x2dd8 Size=0x4
    long IoReadOperationCount;// Offset=0x2ddc Size=0x4
    long IoWriteOperationCount;// Offset=0x2de0 Size=0x4
    long IoOtherOperationCount;// Offset=0x2de4 Size=0x4
    union _LARGE_INTEGER IoReadTransferCount;// Offset=0x2de8 Size=0x8
    union _LARGE_INTEGER IoWriteTransferCount;// Offset=0x2df0 Size=0x8
    union _LARGE_INTEGER IoOtherTransferCount;// Offset=0x2df8 Size=0x8
    long PacketBarrier;// Offset=0x2e00 Size=0x4
    long TargetCount;// Offset=0x2e04 Size=0x4
    unsigned long IpiFrozen;// Offset=0x2e08 Size=0x4
    unsigned long PrcbPad30;// Offset=0x2e0c Size=0x4
    void * IsrDpcStats;// Offset=0x2e10 Size=0x8
    unsigned long DeviceInterrupts;// Offset=0x2e18 Size=0x4
    long LookasideIrpFloat;// Offset=0x2e1c Size=0x4
    unsigned long InterruptLastCount;// Offset=0x2e20 Size=0x4
    unsigned long InterruptRate;// Offset=0x2e24 Size=0x4
    unsigned long long PrcbPad31;// Offset=0x2e28 Size=0x8
    struct _KPRCB * PairPrcb;// Offset=0x2e30 Size=0x8
    struct _KSTATIC_AFFINITY_BLOCK StaticAffinity;// Offset=0x2e38 Size=0x820
    struct _KSOFTWARE_INTERRUPT_BATCH DeferredDispatchInterrupts;// Offset=0x3658 Size=0x210
    struct _KI_RESCHEDULE_CONTEXT * StaticRescheduleContext;// Offset=0x3868 Size=0x8
    struct _KCPU_PARTITION * CpuPartition;// Offset=0x3870 Size=0x8
    unsigned long long PrcbPad35[1];// Offset=0x3878 Size=0x8
    union _SLIST_HEADER InterruptObjectPool;// Offset=0x3880 Size=0x10
    struct _RTL_HASH_TABLE * DpcRuntimeHistoryHashTable;// Offset=0x3890 Size=0x8
    unsigned long long DpcRuntimeHistoryCleanupTime;// Offset=0x3898 Size=0x8
    void  ( * CurrentDpcRoutine)(struct _KDPC * ,void * ,void * ,void * );// Offset=0x38a0 Size=0x8
    unsigned long long CurrentDpcRuntimeHistoryCached;// Offset=0x38a8 Size=0x8
    unsigned long long CurrentDpcStartTime;// Offset=0x38b0 Size=0x8
    struct _KTHREAD * DpcDelegateThread;// Offset=0x38b8 Size=0x8
    struct _KDPC_DATA DpcData[2];// Offset=0x38c0 Size=0x60
    void * DpcStack;// Offset=0x3920 Size=0x8
    long MaximumDpcQueueDepth;// Offset=0x3928 Size=0x4
    unsigned long DpcRequestRate;// Offset=0x392c Size=0x4
    unsigned long MinimumDpcRate;// Offset=0x3930 Size=0x4
    unsigned long DpcLastCount;// Offset=0x3934 Size=0x4
    unsigned char ThreadDpcEnable;// Offset=0x3938 Size=0x1
    unsigned char QuantumEnd;// Offset=0x3939 Size=0x1
    unsigned char DpcRoutineActive;// Offset=0x393a Size=0x1
    unsigned char IdleSchedule;// Offset=0x393b Size=0x1
    union // Size=0x3940
    {
        long DpcRequestSummary;// Offset=0x393c Size=0x4
        short DpcRequestSlot[2];// Offset=0x393c Size=0x4
        short NormalDpcState;// Offset=0x393c Size=0x2
        short ThreadDpcState;// Offset=0x393e Size=0x2
        struct // Size=0x4
        {
            unsigned long DpcNormalProcessingActive:1;// Offset=0x393c Size=0x4 BitOffset=0x0 BitSize=0x1
            unsigned long DpcNormalProcessingRequested:1;// Offset=0x393c Size=0x4 BitOffset=0x1 BitSize=0x1
            unsigned long DpcNormalThreadSignal:1;// Offset=0x393c Size=0x4 BitOffset=0x2 BitSize=0x1
            unsigned long DpcNormalTimerExpiration:1;// Offset=0x393c Size=0x4 BitOffset=0x3 BitSize=0x1
            unsigned long DpcNormalDpcPresent:1;// Offset=0x393c Size=0x4 BitOffset=0x4 BitSize=0x1
            unsigned long DpcNormalLocalInterrupt:1;// Offset=0x393c Size=0x4 BitOffset=0x5 BitSize=0x1
            unsigned long DpcNormalPriorityAntiStarvation:1;// Offset=0x393c Size=0x4 BitOffset=0x6 BitSize=0x1
            unsigned long DpcNormalSwapToDpcDelegate:1;// Offset=0x393c Size=0x4 BitOffset=0x7 BitSize=0x1
            unsigned long DpcNormalSpare:8;// Offset=0x393c Size=0x4 BitOffset=0x8 BitSize=0x8
            unsigned long DpcThreadActive:1;// Offset=0x393c Size=0x4 BitOffset=0x10 BitSize=0x1
            unsigned long DpcThreadRequested:1;// Offset=0x393c Size=0x4 BitOffset=0x11 BitSize=0x1
            unsigned long DpcThreadSpare:14;// Offset=0x393c Size=0x4 BitOffset=0x12 BitSize=0xe
        };
    };
    unsigned long LastTick;// Offset=0x3940 Size=0x4
    unsigned long ClockInterrupts;// Offset=0x3944 Size=0x4
    unsigned long ReadyScanTick;// Offset=0x3948 Size=0x4
    unsigned long SingleDpcSoftTimeLimitTicks;// Offset=0x394c Size=0x4
    struct _KSINGLE_DPC_SOFT_TIMEOUT_EVENT_INFO * SingleDpcSoftTimeoutEventInfo;// Offset=0x3950 Size=0x8
    unsigned long CumulativeDpcSoftTimeLimitTicks;// Offset=0x3958 Size=0x4
    unsigned long DpcWatchdogProfileBufferSize;// Offset=0x395c Size=0x4
    struct _KE_PRCB_RCU_DATA RcuData;// Offset=0x3960 Size=0x20
    void * InterruptObject[256];// Offset=0x3980 Size=0x800
    struct _KTIMER_TABLE TimerTable;// Offset=0x4180 Size=0x4218
    void * DpcLog;// Offset=0x8398 Size=0x8
    unsigned long DpcLogIndex;// Offset=0x83a0 Size=0x4
    unsigned long DpcLogBufferSize;// Offset=0x83a4 Size=0x4
    unsigned long WorkSubQueueIndex;// Offset=0x83a8 Size=0x4
    unsigned long PrcbPad92[5];// Offset=0x83ac Size=0x14
    struct _KGATE DpcGate;// Offset=0x83c0 Size=0x18
    void * PrcbPad52;// Offset=0x83d8 Size=0x8
    struct _KDPC CallDpc;// Offset=0x83e0 Size=0x40
    long ClockKeepAlive;// Offset=0x8420 Size=0x4
    unsigned char PrcbPad60[2];// Offset=0x8424 Size=0x2
    union // Size=0x8428
    {
        unsigned char NmiActive;// Offset=0x8426 Size=0x1
        unsigned char MceActive;// Offset=0x8427 Size=0x1
        unsigned short CombinedNmiMceActive;// Offset=0x8426 Size=0x2
    };
    long DpcWatchdogPeriodTicks;// Offset=0x8428 Size=0x4
    long DpcWatchdogCount;// Offset=0x842c Size=0x4
    long KeSpinLockOrdering;// Offset=0x8430 Size=0x4
    unsigned long DpcWatchdogProfileCumulativeDpcThresholdTicks;// Offset=0x8434 Size=0x4
    void * CachedPtes;// Offset=0x8438 Size=0x8
    struct _LIST_ENTRY WaitListHead;// Offset=0x8440 Size=0x10
    unsigned long long WaitLock;// Offset=0x8450 Size=0x8
    unsigned long ReadySummary;// Offset=0x8458 Size=0x4
    long AffinitizedSelectionMask;// Offset=0x845c Size=0x4
    unsigned long QueueIndex;// Offset=0x8460 Size=0x4
    unsigned long NormalPriorityQueueIndex;// Offset=0x8464 Size=0x4
    unsigned long NormalPriorityReadyScanTick;// Offset=0x8468 Size=0x4
    unsigned long DpcWatchdogSequenceNumber;// Offset=0x846c Size=0x4
    struct _KDPC TimerExpirationDpc;// Offset=0x8470 Size=0x40
    struct _RTL_RB_TREE ScbQueue;// Offset=0x84b0 Size=0x10
    struct _LIST_ENTRY DispatcherReadyListHead[32];// Offset=0x84c0 Size=0x200
    unsigned long InterruptCount;// Offset=0x86c0 Size=0x4
    unsigned long KernelTime;// Offset=0x86c4 Size=0x4
    unsigned long UserTime;// Offset=0x86c8 Size=0x4
    unsigned long DpcTime;// Offset=0x86cc Size=0x4
    unsigned long InterruptTime;// Offset=0x86d0 Size=0x4
    unsigned long AdjustDpcThreshold;// Offset=0x86d4 Size=0x4
    unsigned char DebuggerSavedIRQL;// Offset=0x86d8 Size=0x1
    unsigned char GroupSchedulingOverQuota;// Offset=0x86d9 Size=0x1
    unsigned char DeepSleep;// Offset=0x86da Size=0x1
    unsigned char PrcbPad80;// Offset=0x86db Size=0x1
    unsigned long DpcTimeCount;// Offset=0x86dc Size=0x4
    unsigned long DpcTimeLimitTicks;// Offset=0x86e0 Size=0x4
    unsigned long PeriodicCount;// Offset=0x86e4 Size=0x4
    unsigned long PeriodicBias;// Offset=0x86e8 Size=0x4
    unsigned long AvailableTime;// Offset=0x86ec Size=0x4
    unsigned long KeExceptionDispatchCount;// Offset=0x86f0 Size=0x4
    unsigned long ReadyThreadCount;// Offset=0x86f4 Size=0x4
    unsigned long long ReadyQueueExpectedRunTime;// Offset=0x86f8 Size=0x8
    unsigned long long StartCycles;// Offset=0x8700 Size=0x8
    unsigned long long TaggedCycles[4];// Offset=0x8708 Size=0x20
    unsigned long long AffinitizedCycles;// Offset=0x8728 Size=0x8
    unsigned long long * CyclesByThreadType;// Offset=0x8730 Size=0x8
    unsigned long CpuCycleScalingFactor;// Offset=0x8738 Size=0x4
    unsigned short PerformanceScoreByClass[8];// Offset=0x873c Size=0x10
    unsigned short EfficiencyScoreByClass[8];// Offset=0x874c Size=0x10
    unsigned char CycleAccumulationInitialized;// Offset=0x875c Size=0x1
    unsigned char PrcbPad83[3];// Offset=0x875d Size=0x3
    struct _KMCE_RECOVERY_CONTEXT MceRecoveryContext;// Offset=0x8760 Size=0x10
    struct _KFORCE_PARK_DUTY_CYCLE_DATA * ForceParkDutyCycleData;// Offset=0x8770 Size=0x8
    unsigned long long StartCyclesQpc;// Offset=0x8778 Size=0x8
    unsigned long long CycleTimeQpc;// Offset=0x8780 Size=0x8
    unsigned long long NumberOfSecureFaults;// Offset=0x8788 Size=0x8
    unsigned long long CompactionMaskInit;// Offset=0x8790 Size=0x8
    struct _XSAVE_AREA_HEADER * ContextXStateHeader;// Offset=0x8798 Size=0x8
    struct _XSAVE_APX_F_FORMAT * ContextApxFState;// Offset=0x87a0 Size=0x8
    struct _KERNEL_CET_CONTEXT * ContextKernelCet;// Offset=0x87a8 Size=0x8
    void * CachedStacks[2];// Offset=0x87b0 Size=0x10
    unsigned long DpcWatchdogProfileSingleDpcThresholdTicks;// Offset=0x87c0 Size=0x4
    long PrcbPad82[3];// Offset=0x87c4 Size=0xc
    unsigned long PageColor;// Offset=0x87d0 Size=0x4
    unsigned long NodeColor;// Offset=0x87d4 Size=0x4
    unsigned long PrcbPad87[2];// Offset=0x87d8 Size=0x8
    unsigned char PrcbPad81[5];// Offset=0x87e0 Size=0x5
    unsigned char SystemWorkKickInProgress;// Offset=0x87e5 Size=0x1
    unsigned char ExceptionStackActive;// Offset=0x87e6 Size=0x1
    unsigned char TbFlushListActive;// Offset=0x87e7 Size=0x1
    void * ExceptionStack;// Offset=0x87e8 Size=0x8
    long long MmSpinLockOrdering;// Offset=0x87f0 Size=0x8
    unsigned long long CycleTime;// Offset=0x87f8 Size=0x8
    unsigned long long Cycles[4][2];// Offset=0x8800 Size=0x40
    unsigned long CcFastMdlReadNoWait;// Offset=0x8840 Size=0x4
    unsigned long CcFastMdlReadWait;// Offset=0x8844 Size=0x4
    unsigned long CcFastMdlReadNotPossible;// Offset=0x8848 Size=0x4
    unsigned long CcMapDataNoWait;// Offset=0x884c Size=0x4
    unsigned long CcMapDataWait;// Offset=0x8850 Size=0x4
    unsigned long CcPinMappedDataCount;// Offset=0x8854 Size=0x4
    unsigned long CcPinReadNoWait;// Offset=0x8858 Size=0x4
    unsigned long CcPinReadWait;// Offset=0x885c Size=0x4
    unsigned long CcMdlReadNoWait;// Offset=0x8860 Size=0x4
    unsigned long CcMdlReadWait;// Offset=0x8864 Size=0x4
    unsigned long CcLazyWriteHotSpots;// Offset=0x8868 Size=0x4
    unsigned long CcLazyWriteIos;// Offset=0x886c Size=0x4
    unsigned long CcLazyWritePages;// Offset=0x8870 Size=0x4
    unsigned long CcDataFlushes;// Offset=0x8874 Size=0x4
    unsigned long CcDataPages;// Offset=0x8878 Size=0x4
    unsigned long CcLostDelayedWrites;// Offset=0x887c Size=0x4
    unsigned long CcFastReadResourceMiss;// Offset=0x8880 Size=0x4
    unsigned long CcCopyReadWaitMiss;// Offset=0x8884 Size=0x4
    unsigned long CcFastMdlReadResourceMiss;// Offset=0x8888 Size=0x4
    unsigned long CcMapDataNoWaitMiss;// Offset=0x888c Size=0x4
    unsigned long CcMapDataWaitMiss;// Offset=0x8890 Size=0x4
    unsigned long CcPinReadNoWaitMiss;// Offset=0x8894 Size=0x4
    unsigned long CcPinReadWaitMiss;// Offset=0x8898 Size=0x4
    unsigned long CcMdlReadNoWaitMiss;// Offset=0x889c Size=0x4
    unsigned long CcMdlReadWaitMiss;// Offset=0x88a0 Size=0x4
    unsigned long CcReadAheadIos;// Offset=0x88a4 Size=0x4
    long MmCacheTransitionCount;// Offset=0x88a8 Size=0x4
    long MmCacheReadCount;// Offset=0x88ac Size=0x4
    long MmCacheIoCount;// Offset=0x88b0 Size=0x4
    unsigned long PrcbPad91;// Offset=0x88b4 Size=0x4
    void * MmInternal;// Offset=0x88b8 Size=0x8
    struct _PROCESSOR_POWER_STATE PowerState;// Offset=0x88c0 Size=0x270
    unsigned long long PrcbPad96[2];// Offset=0x8b30 Size=0x10
    void * PrcbPad90;// Offset=0x8b40 Size=0x8
    struct _LIST_ENTRY ScbList;// Offset=0x8b48 Size=0x10
    struct _LIST_ENTRY ActiveScbList;// Offset=0x8b58 Size=0x10
    struct _KDPC ForceIdleDpc;// Offset=0x8b68 Size=0x40
    struct _KDPC DpcWatchdogDpc;// Offset=0x8ba8 Size=0x40
    unsigned long long PrcbPad98[5];// Offset=0x8be8 Size=0x28
    void * VmInternal;// Offset=0x8c10 Size=0x8
    struct _CACHE_DESCRIPTOR Cache[5];// Offset=0x8c18 Size=0x3c
    unsigned long CacheCount;// Offset=0x8c54 Size=0x4
    unsigned long CachedCommit;// Offset=0x8c58 Size=0x4
    unsigned long CachedResidentAvailable;// Offset=0x8c5c Size=0x4
    void * WheaInfo;// Offset=0x8c60 Size=0x8
    void * EtwSupport;// Offset=0x8c68 Size=0x8
    void * ExSaPageArray;// Offset=0x8c70 Size=0x8
    unsigned long KeAlignmentFixupCount;// Offset=0x8c78 Size=0x4
    unsigned long PrcbPad95;// Offset=0x8c7c Size=0x4
    union _SLIST_HEADER HypercallPageList;// Offset=0x8c80 Size=0x10
    unsigned long long * StatisticsPage;// Offset=0x8c90 Size=0x8
    unsigned long long GenerationTarget;// Offset=0x8c98 Size=0x8
    union _LARGE_INTEGER VirtualApicAssistPage;// Offset=0x8ca0 Size=0x8
    unsigned char * ApicBackingPage;// Offset=0x8ca8 Size=0x8
    void * Ghcb;// Offset=0x8cb0 Size=0x8
    unsigned long long PrcbPad85;// Offset=0x8cb8 Size=0x8
    void * HypercallCachedPages;// Offset=0x8cc0 Size=0x8
    void * VirtualApicAssist;// Offset=0x8cc8 Size=0x8
    struct _KAFFINITY_EX PackageProcessorSet;// Offset=0x8cd0 Size=0x108
    unsigned long long PrcbPad86[32];// Offset=0x8dd8 Size=0x100
    union // Size=0x8ef0
    {
        unsigned long ProcessorId;// Offset=0x8ed8 Size=0x4
        unsigned long CoreId;// Offset=0x8edc Size=0x4
        unsigned long ModuleId;// Offset=0x8ee0 Size=0x4
        unsigned long DieId;// Offset=0x8ee4 Size=0x4
        unsigned long PackageId;// Offset=0x8ee8 Size=0x4
        unsigned long ComplexId;// Offset=0x8eec Size=0x4
        unsigned long TopologyId[6];// Offset=0x8ed8 Size=0x18
    };
    unsigned long PrcbPad101[4];// Offset=0x8ef0 Size=0x10
    unsigned long long SharedReadyQueueMask;// Offset=0x8f00 Size=0x8
    struct _KSHARED_READY_QUEUE * SharedReadyQueue;// Offset=0x8f08 Size=0x8
    unsigned long SharedQueueScanOwner;// Offset=0x8f10 Size=0x4
    unsigned long ScanSiblingIndex;// Offset=0x8f14 Size=0x4
    struct _KCORE_CONTROL_BLOCK * CoreControlBlock;// Offset=0x8f18 Size=0x8
    unsigned long long CoreProcessorSet;// Offset=0x8f20 Size=0x8
    unsigned long long ScanSiblingMask;// Offset=0x8f28 Size=0x8
    unsigned long long LLCMask;// Offset=0x8f30 Size=0x8
    unsigned long long GroupModuleProcessorSet;// Offset=0x8f38 Size=0x8
    struct _KTHREAD * SmtIsolationThread;// Offset=0x8f40 Size=0x8
    unsigned long long PrcbPad97[2];// Offset=0x8f48 Size=0x10
    struct _PROCESSOR_PROFILE_CONTROL_AREA * ProcessorProfileControlArea;// Offset=0x8f58 Size=0x8
    void * ProfileEventIndexAddress;// Offset=0x8f60 Size=0x8
    void ** DpcWatchdogProfile;// Offset=0x8f68 Size=0x8
    void ** DpcWatchdogProfileCurrentEmptyCapture;// Offset=0x8f70 Size=0x8
    void * SchedulerAssist;// Offset=0x8f78 Size=0x8
    struct _SYNCH_COUNTERS SynchCounters;// Offset=0x8f80 Size=0xb8
    unsigned long long PrcbPad94;// Offset=0x9038 Size=0x8
    struct _FILESYSTEM_DISK_COUNTERS FsCounters;// Offset=0x9040 Size=0x10
    unsigned char VendorString[13];// Offset=0x9050 Size=0xd
    unsigned char PrcbPad100[3];// Offset=0x905d Size=0x3
    unsigned long long FeatureBits;// Offset=0x9060 Size=0x8
    union _LARGE_INTEGER UpdateSignature;// Offset=0x9068 Size=0x8
    unsigned long long PteBitCache;// Offset=0x9070 Size=0x8
    unsigned long PteBitOffset;// Offset=0x9078 Size=0x4
    unsigned long PrcbPad105;// Offset=0x907c Size=0x4
    struct _CONTEXT * Context;// Offset=0x9080 Size=0x8
    unsigned long ContextFlagsInit;// Offset=0x9088 Size=0x4
    unsigned long PrcbPad115;// Offset=0x908c Size=0x4
    struct _XSAVE_AREA * ExtendedState;// Offset=0x9090 Size=0x8
    void * IsrStack;// Offset=0x9098 Size=0x8
    struct _KENTROPY_TIMING_STATE EntropyTimingState;// Offset=0x90a0 Size=0x158
    struct _unnamed_68 StibpPairingTrace;// Offset=0x91f8 Size=0x38
    struct _SINGLE_LIST_ENTRY AbSelfIoBoostsList;// Offset=0x9230 Size=0x8
    struct _SINGLE_LIST_ENTRY AbPropagateBoostsList;// Offset=0x9238 Size=0x8
    struct _KDPC AbDpc;// Offset=0x9240 Size=0x40
    struct _SYMCRYPT_ENTROPY_ACCUMULATOR_STATE SymCryptEntropyAccumulatorState;// Offset=0x9280 Size=0x180
    struct _IOP_IRP_STACK_PROFILER IoIrpStackProfilerCurrent;// Offset=0x9400 Size=0x54
    struct _IOP_IRP_STACK_PROFILER IoIrpStackProfilerPrevious;// Offset=0x9454 Size=0x54
    struct _KSECURE_FAULT_INFORMATION SecureFault;// Offset=0x94a8 Size=0x18
    struct _KSHARED_READY_QUEUE * LocalSharedReadyQueue;// Offset=0x94c0 Size=0x8
    struct _KI_COOPERATIVE_IDLE_SEARCH_CONTEXT * LocalSearchContexts[2];// Offset=0x94c8 Size=0x10
    struct _KI_COOPERATIVE_IDLE_SEARCH_CONTEXT * SearchContexts[2];// Offset=0x94d8 Size=0x10
    struct _KI_COOPERATIVE_IDLE_SEARCH_GENERATION * SearchGenerations[2];// Offset=0x94e8 Size=0x10
    unsigned long long PrcbPad125[1];// Offset=0x94f8 Size=0x8
    unsigned long TimerExpirationTraceCount;// Offset=0x9500 Size=0x4
    unsigned long PrcbPad127;// Offset=0x9504 Size=0x4
    struct _KTIMER_EXPIRATION_TRACE TimerExpirationTrace[16];// Offset=0x9508 Size=0x100
    unsigned long long PrcbPad128[7];// Offset=0x9608 Size=0x38
    struct _KCLOCK_TIMER_STATE ClockTimerState;// Offset=0x9640 Size=0x518
    struct _KTRAP_FRAME * IpiFrame;// Offset=0x9b58 Size=0x8
    unsigned char PrcbPad129[32];// Offset=0x9b60 Size=0x20
    struct _REQUEST_MAILBOX * Mailbox;// Offset=0x9b80 Size=0x8
    unsigned long long PrcbPad130[7];// Offset=0x9b88 Size=0x38
    struct _MACHINE_CHECK_CONTEXT McheckContext[2];// Offset=0x9bc0 Size=0xa0
    unsigned long long TransitionShadowStack;// Offset=0x9c60 Size=0x8
    unsigned long long KernelShadowStackInitial;// Offset=0x9c68 Size=0x8
    unsigned long long * IstShadowStacksTable;// Offset=0x9c70 Size=0x8
    void * HiberSwapShadowStacks[5];// Offset=0x9c78 Size=0x28
    void * HiberSwapShadowStackBases[5];// Offset=0x9ca0 Size=0x28
    void * MmFaultCompletionInfo;// Offset=0x9cc8 Size=0x8
    unsigned long long PrcbPad132[6];// Offset=0x9cd0 Size=0x30
    struct _KLOCK_QUEUE_HANDLE SelfmapLockHandle[4];// Offset=0x9d00 Size=0x60
    unsigned long long PrcbPad134b[4];// Offset=0x9d60 Size=0x20
    struct _KAFFINITY_EX DieProcessorSet;// Offset=0x9d80 Size=0x108
    unsigned long long PrcbPad135[32];// Offset=0x9e88 Size=0x100
    unsigned long CoresPerPhysicalDie;// Offset=0x9f88 Size=0x4
    unsigned long LogicalProcessorsPerModule;// Offset=0x9f8c Size=0x4
    unsigned char PrcbPad137[64];// Offset=0x9f90 Size=0x40
    struct _KAFFINITY_EX ModuleProcessorSet;// Offset=0x9fd0 Size=0x108
    unsigned long long PrcbPad136[32];// Offset=0xa0d8 Size=0x100
    struct _KCORE_CONTROL_BLOCK LocalCoreControlBlock;// Offset=0xa1d8 Size=0x30
    unsigned long long PrcbPad137a;// Offset=0xa208 Size=0x8
    struct _KDPC KstackFreeDpc;// Offset=0xa210 Size=0x40
    struct _KDPC SlistRollbackDpc;// Offset=0xa250 Size=0x40
    union _SLIST_HEADER KstackFreeList;// Offset=0xa290 Size=0x10
    unsigned long IsrStackNesting;// Offset=0xa2a0 Size=0x4
    unsigned char PrcbPad138[3036];// Offset=0xa2a4 Size=0xbdc
    unsigned long long KernelDirectoryTableBase;// Offset=0xae80 Size=0x8
    unsigned long long RspBaseShadow;// Offset=0xae88 Size=0x8
    unsigned long long UserRspShadow;// Offset=0xae90 Size=0x8
    unsigned long ShadowFlags;// Offset=0xae98 Size=0x4
    unsigned long PrcbPad138b;// Offset=0xae9c Size=0x4
    unsigned long long PrcbPad138c;// Offset=0xaea0 Size=0x8
    unsigned short PrcbPad138d;// Offset=0xaea8 Size=0x2
    unsigned short VerwSelector;// Offset=0xaeaa Size=0x2
    unsigned long DbgMceNestingLevel;// Offset=0xaeac Size=0x4
    unsigned long DbgMceFlags;// Offset=0xaeb0 Size=0x4
    unsigned long CoreControlBlockIndex;// Offset=0xaeb4 Size=0x4
    struct _KCORE_CONTROL_BLOCK_SHADOW * CoreControlBlockShadow;// Offset=0xaeb8 Size=0x8
    struct _KCORE_CONTROL_BLOCK_SHADOW LocalCoreControlBlockShadow;// Offset=0xaec0 Size=0x40
    struct _KAFFINITY_EX CacheProcessorSet[5];// Offset=0xaf00 Size=0x528
    unsigned long long PrcbPad139[160];// Offset=0xb428 Size=0x500
    unsigned long NodeRelativeTopologyIndex[6];// Offset=0xb928 Size=0x18
    struct _KAFFINITY_EX ComplexProcessorSet;// Offset=0xb940 Size=0x108
    unsigned long long PrcbPad139b[32];// Offset=0xba48 Size=0x100
    unsigned long LogicalProcessorsPerComplex;// Offset=0xbb48 Size=0x4
    unsigned long RawRelativePerformance;// Offset=0xbb4c Size=0x4
    unsigned long RawRelativeEfficiency;// Offset=0xbb50 Size=0x4
    unsigned short NormalizedRelativePerformance;// Offset=0xbb54 Size=0x2
    unsigned short NormalizedRelativeEfficiency;// Offset=0xbb56 Size=0x2
    unsigned long long PrcbPad140[101];// Offset=0xbb58 Size=0x328
    unsigned long long PrcbPad140a[8];// Offset=0xbe80 Size=0x40
    unsigned long long PrcbPad141[512];// Offset=0xbec0 Size=0x1000
    struct _REQUEST_MAILBOX RequestMailbox[1];// Offset=0xcec0 Size=0x40
};

struct _KPCR// Size=0xd080
{
    union // Size=0x38
    {
        struct _NT_TIB NtTib;// Offset=0x0 Size=0x38
        union _KGDTENTRY64 * GdtBase;// Offset=0x0 Size=0x8
        struct _KTSS64 * TssBase;// Offset=0x8 Size=0x8
        unsigned long long UserRsp;// Offset=0x10 Size=0x8
        struct _KPCR * Self;// Offset=0x18 Size=0x8
        struct _KPRCB * CurrentPrcb;// Offset=0x20 Size=0x8
        struct _KSPIN_LOCK_QUEUE * LockArray;// Offset=0x28 Size=0x8
        void * Used_Self;// Offset=0x30 Size=0x8
    };
    union _KIDTENTRY64 * IdtBase;// Offset=0x38 Size=0x8
    unsigned long long Unused[2];// Offset=0x40 Size=0x10
    unsigned char Irql;// Offset=0x50 Size=0x1
    unsigned char SecondLevelCacheAssociativity;// Offset=0x51 Size=0x1
    unsigned char ObsoleteNumber;// Offset=0x52 Size=0x1
    unsigned char Fill0;// Offset=0x53 Size=0x1
    unsigned long Unused0[3];// Offset=0x54 Size=0xc
    unsigned short MajorVersion;// Offset=0x60 Size=0x2
    unsigned short MinorVersion;// Offset=0x62 Size=0x2
    unsigned long StallScaleFactor;// Offset=0x64 Size=0x4
    void * Unused1[3];// Offset=0x68 Size=0x18
    unsigned long KernelReserved[15];// Offset=0x80 Size=0x3c
    unsigned long SecondLevelCacheSize;// Offset=0xbc Size=0x4
    unsigned long HalReserved[16];// Offset=0xc0 Size=0x40
    unsigned long Unused2;// Offset=0x100 Size=0x4
    void * KdVersionBlock;// Offset=0x108 Size=0x8
    void * Unused3;// Offset=0x110 Size=0x8
    unsigned long PcrAlign1[24];// Offset=0x118 Size=0x60
    struct _KPRCB Prcb;// Offset=0x180 Size=0xcf00
};
