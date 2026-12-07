struct reg_FeatureDescriptor// Size=0x28
{
    long * cachedFeatureState;// Offset=0x0 Size=0x8
    unsigned int featureId;// Offset=0x8 Size=0x4
    enum reg_FeatureStage defaultState;// Offset=0xc Size=0x4
    int hasExplicitVariants;// Offset=0x10 Size=0x4
    long * cachedVariant;// Offset=0x18 Size=0x8
    unsigned char defaultVariant;// Offset=0x20 Size=0x1
};
