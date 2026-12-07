enum _IMAGE_POLICY_ENTRY_TYPE
{
    ImagePolicyEntryTypeNone=0,
    ImagePolicyEntryTypeBool=1,
    ImagePolicyEntryTypeInt8=2,
    ImagePolicyEntryTypeUInt8=3,
    ImagePolicyEntryTypeInt16=4,
    ImagePolicyEntryTypeUInt16=5,
    ImagePolicyEntryTypeInt32=6,
    ImagePolicyEntryTypeUInt32=7,
    ImagePolicyEntryTypeInt64=8,
    ImagePolicyEntryTypeUInt64=9,
    ImagePolicyEntryTypeAnsiString=10,
    ImagePolicyEntryTypeUnicodeString=11,
    ImagePolicyEntryTypeOverride=12,
    ImagePolicyEntryTypeMaximum=13
};

enum _IMAGE_POLICY_ID
{
    ImagePolicyIdNone=0,
    ImagePolicyIdEtw=1,
    ImagePolicyIdDebug=2,
    ImagePolicyIdCrashDump=3,
    ImagePolicyIdCrashDumpKey=4,
    ImagePolicyIdCrashDumpKeyGuid=5,
    ImagePolicyIdParentSd=6,
    ImagePolicyIdParentSdRev=7,
    ImagePolicyIdSvn=8,
    ImagePolicyIdDeviceId=9,
    ImagePolicyIdCapability=10,
    ImagePolicyIdScenarioId=11,
    ImagePolicyIdCapabilityOverridable=12,
    ImagePolicyIdTrustletIdOverridable=13,
    ImagePolicyIdMaximum=14
};

struct _IMAGE_POLICY_ENTRY// Size=0x10
{
    union // Size=0x8
    {
        enum _IMAGE_POLICY_ENTRY_TYPE Type;// Offset=0x0 Size=0x4
        enum _IMAGE_POLICY_ID PolicyId;// Offset=0x4 Size=0x4
        union <unnamed-type-u>// Size=0x8
        {
            void * None;// Offset=0x0 Size=0x8
            unsigned char BoolValue;// Offset=0x0 Size=0x1
            char Int8Value;// Offset=0x0 Size=0x1
            unsigned char UInt8Value;// Offset=0x0 Size=0x1
            short Int16Value;// Offset=0x0 Size=0x2
            unsigned short UInt16Value;// Offset=0x0 Size=0x2
            int Int32Value;// Offset=0x0 Size=0x4
            unsigned int UInt32Value;// Offset=0x0 Size=0x4
            long long Int64Value;// Offset=0x0 Size=0x8
            unsigned long long UInt64Value;// Offset=0x0 Size=0x8
            char * AnsiStringValue;// Offset=0x0 Size=0x8
            wchar_t * UnicodeStringValue;// Offset=0x0 Size=0x8
        };
    };
    union _IMAGE_POLICY_ENTRY::<unnamed-type-u> u;// Offset=0x8 Size=0x8
};

struct _IMAGE_POLICY_METADATA// Size=0x10
{
    unsigned char Version;// Offset=0x0 Size=0x1
    unsigned char Reserved0[7];// Offset=0x1 Size=0x7
    unsigned long long ApplicationId;// Offset=0x8 Size=0x8
    struct _IMAGE_POLICY_ENTRY Policies[0];
};
