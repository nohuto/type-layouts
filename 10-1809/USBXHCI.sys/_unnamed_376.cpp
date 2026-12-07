struct _unnamed_374// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_375// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_365// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_376// Size=0x8
{
    struct _unnamed_374 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_375 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_365 Urb;// Offset=0x0 Size=0x8
};
