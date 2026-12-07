struct _unnamed_264// Size=0x18
{
    struct WDFMEMORY__ * Buffer;// Offset=0x0 Size=0x8
    unsigned long long Length;// Offset=0x8 Size=0x8
    unsigned long long Offset;// Offset=0x10 Size=0x8
};

struct _unnamed_265// Size=0x10
{
    struct WDFMEMORY__ * Buffer;// Offset=0x0 Size=0x8
    unsigned long long Offset;// Offset=0x8 Size=0x8
};

struct _unnamed_266// Size=0x18
{
    struct WDFMEMORY__ * Buffer;// Offset=0x0 Size=0x8
    unsigned long long Offset;// Offset=0x8 Size=0x8
    unsigned long long Length;// Offset=0x10 Size=0x8
};

struct _unnamed_267// Size=0x30
{
    unsigned long IoControlCode;// Offset=0x0 Size=0x4
    struct _unnamed_265 Input;// Offset=0x8 Size=0x10
    struct _unnamed_266 Output;// Offset=0x18 Size=0x18
};

union _unnamed_268// Size=0x8
{
    void * Ptr;// Offset=0x0 Size=0x8
    unsigned long long Value;// Offset=0x0 Size=0x8
};

struct _unnamed_269// Size=0x20
{
    union _unnamed_268 Argument1;// Offset=0x0 Size=0x8
    union _unnamed_268 Argument2;// Offset=0x8 Size=0x8
    union _unnamed_268 Argument3;// Offset=0x10 Size=0x8
    union _unnamed_268 Argument4;// Offset=0x18 Size=0x8
};

struct _unnamed_271// Size=0x8
{
    struct _WDF_USB_REQUEST_COMPLETION_PARAMS * Completion;// Offset=0x0 Size=0x8
};

union _unnamed_272// Size=0x30
{
    union // Size=0x30
    {
        struct _unnamed_264 Write;// Offset=0x0 Size=0x18
        struct _unnamed_264 Read;// Offset=0x0 Size=0x18
        struct _unnamed_267 Ioctl;// Offset=0x0 Size=0x30
        struct _unnamed_269 Others;// Offset=0x0 Size=0x20
        struct _unnamed_271 Usb;// Offset=0x0 Size=0x8
    };
};
