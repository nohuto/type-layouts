struct _unnamed_364// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_365// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_355// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_366// Size=0x8
{
    struct _unnamed_364 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_365 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_355 Urb;// Offset=0x0 Size=0x8
};
