struct _SECURITY_ANTITAMPER_ENTITLEMENT// Size=0x10
{
    unsigned char RequiredSigningLevel;// Offset=0x0 Size=0x1
    unsigned long RequiredSidCount;// Offset=0x4 Size=0x4
    void ** RequiredSids;// Offset=0x8 Size=0x8
};
