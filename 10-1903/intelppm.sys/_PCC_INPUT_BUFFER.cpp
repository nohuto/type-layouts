struct _anonymous_664// Size=0x3
{
    unsigned char ReservedZ[3];// Offset=0x0 Size=0x3
};

struct _anonymous_665// Size=0x3
{
    unsigned char DesiredFrequency;// Offset=0x0 Size=0x1
    unsigned char ReservedZ[2];// Offset=0x1 Size=0x2
};

struct _PCC_INPUT_BUFFER// Size=0x4
{
    unsigned char ControlEnabled;// Offset=0x0 Size=0x1
    union // Size=0x3
    {
        struct _anonymous_664 GetAverageFrequency;// Offset=0x1 Size=0x3
        struct _anonymous_665 SetDesiredFrequency;// Offset=0x1 Size=0x3
    };
};
