struct _unnamed_450// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _unnamed_451// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _unnamed_441// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _unnamed_452// Size=0x8
{
    struct _unnamed_450 Descriptor;// Offset=0x0 Size=0x8
    struct _unnamed_451 Interface;// Offset=0x0 Size=0x1
    struct _unnamed_441 Urb;// Offset=0x0 Size=0x8
};
