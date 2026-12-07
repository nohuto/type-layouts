struct _unnamed_355// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_356// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_346// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_357// Size=0x8
{
    struct _unnamed_355 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_356 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_346 Urb;// Offset=0x0 Size=0x8
};
