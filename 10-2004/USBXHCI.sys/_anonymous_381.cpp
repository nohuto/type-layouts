struct _anonymous_379// Size=0x8
{
    struct _USB_INTERFACE_DESCRIPTOR * InterfaceDescriptor;// Offset=0x0 Size=0x8
};

struct _anonymous_380// Size=0x1
{
    unsigned char SettingIndex;// Offset=0x0 Size=0x1
};

struct _anonymous_370// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

union _anonymous_381// Size=0x8
{
    struct _anonymous_379 Descriptor;// Offset=0x0 Size=0x8
    struct _anonymous_380 Interface;// Offset=0x0 Size=0x1
    struct _anonymous_370 Urb;// Offset=0x0 Size=0x8
};
