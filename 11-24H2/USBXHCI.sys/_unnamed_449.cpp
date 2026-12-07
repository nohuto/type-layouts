struct _unnamed_447// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_448// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_438// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_449// Size=0x8
{
    struct _unnamed_447 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_448 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_438 Urb;// Offset=0x0 Size=0x8
};
