struct _unnamed_446// Size=0x18
{
    struct _USB_CONFIGURATION_DESCRIPTOR * ConfigurationDescriptor;// Offset=0x0 Size=0x8
    struct _USB_INTERFACE_DESCRIPTOR ** InterfaceDescriptors;// Offset=0x8 Size=0x8
    unsigned long NumInterfaceDescriptors;// Offset=0x10 Size=0x4
};

struct _unnamed_447// Size=0x8
{
    struct _URB * Urb;// Offset=0x0 Size=0x8
};

struct _unnamed_448// Size=0x10
{
    unsigned char NumberConfiguredPipes;// Offset=0x0 Size=0x1
    struct WDFUSBINTERFACE__ * ConfiguredUsbInterface;// Offset=0x8 Size=0x8
};

struct _unnamed_449// Size=0x18
{
    unsigned char NumberInterfaces;// Offset=0x0 Size=0x1
    struct _WDF_USB_INTERFACE_SETTING_PAIR * Pairs;// Offset=0x8 Size=0x8
    unsigned char NumberOfConfiguredInterfaces;// Offset=0x10 Size=0x1
};

union _unnamed_450// Size=0x18
{
    struct _unnamed_446 Descriptor;// Offset=0x0 Size=0x18
    struct _unnamed_447 Urb;// Offset=0x0 Size=0x8
    struct _unnamed_448 SingleInterface;// Offset=0x0 Size=0x10
    struct _unnamed_449 MultiInterface;// Offset=0x0 Size=0x18
};
