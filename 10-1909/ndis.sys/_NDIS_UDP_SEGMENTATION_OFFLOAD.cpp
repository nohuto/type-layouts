struct _NDIS_UDP_SEGMENTATION_OFFLOAD// Size=0x1c
{
    union // Size=0xc
    {
        struct <unnamed-type-IPv4>// Size=0xc
        {
            unsigned long Encapsulation;// Offset=0x0 Size=0x4
            unsigned long MaxOffLoadSize;// Offset=0x4 Size=0x4
            unsigned long MinSegmentCount;// Offset=0x8 Size=0x4
        };
        struct _NDIS_UDP_SEGMENTATION_OFFLOAD::<unnamed-type-IPv4> IPv4;// Offset=0x0 Size=0xc
        struct <unnamed-type-IPv6>// Size=0x10
        {
            unsigned long Encapsulation;// Offset=0x0 Size=0x4
            unsigned long MaxOffLoadSize;// Offset=0x4 Size=0x4
            unsigned long MinSegmentCount;// Offset=0x8 Size=0x4
            unsigned long IpExtensionHeadersSupported:2;// Offset=0xc Size=0x4 BitOffset=0x0 BitSize=0x2
        };
    };
    struct _NDIS_UDP_SEGMENTATION_OFFLOAD::<unnamed-type-IPv6> IPv6;// Offset=0xc Size=0x10
};
