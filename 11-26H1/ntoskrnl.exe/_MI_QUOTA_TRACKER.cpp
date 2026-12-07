struct _MI_QUOTA_TRACKER// Size=0x1
{
    union // Size=0x1
    {
        struct // Size=0x1
        {
            unsigned char OwningProcess:4;// Offset=0x0 Size=0x1 BitOffset=0x0 BitSize=0x4
            unsigned char ChargedBytes:4;// Offset=0x0 Size=0x1 BitOffset=0x4 BitSize=0x4
        };
        unsigned char EntireField;// Offset=0x0 Size=0x1
    };
};
