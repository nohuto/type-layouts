struct _NDIS_NET_BUFFER_LIST_8021Q_INFO// Size=0x8
{
    union // Size=0x4
    {
        struct _NDIS_NET_BUFFER_LIST_8021Q_INFO::_unnamed_1429::<unnamed-type-TagHeader> TagHeader;// Offset=0x0 Size=0x4
        struct _NDIS_NET_BUFFER_LIST_8021Q_INFO::_unnamed_1430::<unnamed-type-WLanTagHeader> WLanTagHeader;// Offset=0x0 Size=0x4
        void * Value;// Offset=0x0 Size=0x8
    };
};
