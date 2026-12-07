struct _unnamed_348// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_349// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_339// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_350// Size=0x8
{
    struct _unnamed_348 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_349 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_339 Urb;// Offset=0x0 Size=0x8
};
