enum _WdfUsbTargetDeviceSelectSettingType
{
    WdfUsbInterfaceSelectSettingTypeDescriptor=16,
    WdfUsbInterfaceSelectSettingTypeSetting=17,
    WdfUsbInterfaceSelectSettingTypeUrb=18
};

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

struct _WDF_USB_INTERFACE_SELECT_SETTING_PARAMS// Size=0x10
{
    unsigned long Size;// Offset=0x0 Size=0x4
    enum _WdfUsbTargetDeviceSelectSettingType Type;// Offset=0x4 Size=0x4
    union _unnamed_376 Types;// Offset=0x8 Size=0x8
};
