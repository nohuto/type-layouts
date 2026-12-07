struct _unnamed_456// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_457// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_447// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_458// Size=0x8
{
    struct _unnamed_456 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_457 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_447 Urb;// Offset=0x0 Size=0x8
};
