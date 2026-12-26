#pragma once

// To add characters or palette lists:
// * Update the breakersCharacterList array.
// * Uncomment DumpAllCharacters in InitDescTree
// * Run PalMod: the new headers will be printed to debug out
// That should be it.  Good luck.

const std::vector<uint16_t> BREAKERS_A_IMGIDS_USED =
{
    indexBreakersSprites_AlsionIII, // 0x00
    indexBreakersSprites_BaiHu,     // 0x01
    indexBreakersSprites_Condor,    // 0x02
    indexBreakersSprites_DaoLong,   // 0x03
    indexBreakersSprites_Maherl,    // 0x04
    indexBreakersSprites_Pielle,    // 0x05
    indexBreakersSprites_Rila,      // 0x06
    indexBreakersSprites_Saizo,     // 0x07
    indexBreakersSprites_Sho,       // 0x08
    indexBreakersSprites_Tia,       // 0x09
    indexBreakersSprites_Bonus,     // 0x0A
};

const sGame_PaletteDataset BREAKERS_A_SHO_PALETTES_A[] =
{
    { L"Sho A", 0x1390c8, 0x1390e8, indexBreakersSprites_Sho },
    { L"Sho A Super Trail", 0x139168, 0x139188, indexBreakersSprites_Sho },
};

const sGame_PaletteDataset BREAKERS_A_SHO_PALETTES_B[] =
{
    { L"Sho B", 0x1390e8, 0x139108, indexBreakersSprites_Sho },
    { L"Sho B Super Trail", 0x139188, 0x1391a8, indexBreakersSprites_Sho },
};

const sGame_PaletteDataset BREAKERS_A_SHO_PALETTES_C[] =
{
    { L"Sho C", 0x139108, 0x139128, indexBreakersSprites_Sho },
    { L"Sho C Super Trail", 0x1391a8, 0x1391c8, indexBreakersSprites_Sho },
};

const sGame_PaletteDataset BREAKERS_A_SHO_PALETTES_D[] =
{
    { L"Sho D", 0x139128, 0x139148, indexBreakersSprites_Sho },
    { L"Sho D Super Trail", 0x1391c8, 0x1391e8, indexBreakersSprites_Sho },
};

const sGame_PaletteDataset BREAKERS_A_JIN_PALETTES[] =
{
    { L"Jin", 0x139148, 0x139168, indexBreakersSprites_Sho },
    { L"Jin Super Trail", 0x1391e8, 0x139208, indexBreakersSprites_Sho },
};

const sGame_PaletteDataset BREAKERS_A_SHO_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Sho Black Flash",       0x139048, 0x139068, indexBreakersSprites_Sho },
    { L"Sho White Flash",       0x139068, 0x139088, indexBreakersSprites_Sho },
    { L"Sho Zap-Burned",        0x139208, 0x139228, indexBreakersSprites_Sho, 0x00 },
    { L"Sho Burned",            0x139228, 0x139248, indexBreakersSprites_Bonus, 0x00 },
    { L"Sho Zapped 1",          0x139248, 0x139268, indexBreakersSprites_Sho, 0x00 },
    { L"Sho Zapped 2",          0x139268, 0x139288, indexBreakersSprites_Sho, 0x00 },
    { L"Sho Poisoned 1",        0x139288, 0x1392a8, indexBreakersSprites_Sho, 0x00 },
    { L"Sho Poisoned 2",        0x1392a8, 0x1392c8, indexBreakersSprites_Sho, 0x00 },
    //Shared
    { L"Sho Fireball 1",        0x1392c8, 0x1392e8, indexBreakersSprites_Sho, 0x08 },
    { L"Sho Firekick",          0x1392e8, 0x139308, indexBreakersSprites_Sho, 0x09 },
    { L"Sho Fireball 2",        0x139308, 0x139328, indexBreakersSprites_Sho, 0x08 },
    { L"Sho Super Fireball",    0x139328, 0x139348, indexBreakersSprites_Sho, 0x0a },
};

const sGame_PaletteDataset BREAKERS_A_DAO_PALETTES_A[] =
{
    { L"Dao A", 0x141faa, 0x141fca, indexBreakersSprites_DaoLong },
    { L"Dao A Super Trail", 0x14204a, 0x14206a, indexBreakersSprites_DaoLong },
    { L"Dao A Fireball", 0x1421aa, 0x1421ca },
    { L"Dao A Bright", 0x14222a, 0x14224a, indexBreakersSprites_DaoLong },
};

const sGame_PaletteDataset BREAKERS_A_DAO_PALETTES_B[] =
{
    { L"Dao B", 0x141fca, 0x141fea, indexBreakersSprites_DaoLong },
    { L"Dao B Super Trail", 0x14206a, 0x14208a, indexBreakersSprites_DaoLong },
    { L"Dao B Fireball", 0x1421ca, 0x1421ea },
    { L"Dao B Bright", 0x14224a, 0x14226a, indexBreakersSprites_DaoLong },
};

const sGame_PaletteDataset BREAKERS_A_DAO_PALETTES_C[] =
{
    { L"Dao C", 0x141fea, 0x14200a, indexBreakersSprites_DaoLong },
    { L"Dao C Super Trail", 0x14208a, 0x1420aa, indexBreakersSprites_DaoLong },
    { L"Dao C Fireball", 0x1421ea, 0x14220a },
    { L"Dao C Bright", 0x14226a, 0x14228a, indexBreakersSprites_DaoLong },
};

const sGame_PaletteDataset BREAKERS_A_DAO_PALETTES_D[] =
{
    { L"Dao D", 0x14200a, 0x14202a, indexBreakersSprites_DaoLong },
    { L"Dao D Super Trail", 0x1420aa, 0x1420ca, indexBreakersSprites_DaoLong },
    { L"Dao D Fireball", 0x14220a, 0x14222a },
    { L"Dao D Bright", 0x14228a, 0x1422aa, indexBreakersSprites_DaoLong },
};

const sGame_PaletteDataset BREAKERS_A_LIU_PALETTES[] =
{
    { L"Liu", 0x14202a, 0x14204a, indexBreakersSprites_DaoLong },
    { L"Liu Super Trail", 0x1420ca, 0x1420ea, indexBreakersSprites_DaoLong },
    { L"Liu-Khai CPU ONLY Bright", 0x1422aa, 0x1422ca, indexBreakersSprites_DaoLong },
};

const sGame_PaletteDataset BREAKERS_A_DAO_PALETTES_SHARED[] =
{
    { L"Dao Fireball 2",            0x141f8a, 0x141faa },
    { L"Dao Super Fireball Charge", 0x141f6a, 0x141f8a },
    { L"Dao Super Fireball",        0x1422ca, 0x1422ea },

    //Shared Effects
    { L"Dao Black Flash",   0x141f2a, 0x141f4a, indexBreakersSprites_DaoLong },
    { L"Dao White Flash",   0x141f4a, 0x141f6a, indexBreakersSprites_DaoLong },
    { L"Dao Zap-Burned",    0x1420ea, 0x14210a, indexBreakersSprites_DaoLong, 0x00 },
    { L"Dao Burned",        0x14210a, 0x14212a, indexBreakersSprites_Bonus, 0x00 },
    { L"Dao Zapped 1",      0x14212a, 0x14214a, indexBreakersSprites_DaoLong, 0x00 },
    { L"Dao Zapped 2",      0x14214a, 0x14216a, indexBreakersSprites_DaoLong, 0x00 },
    { L"Dao Poisoned 1",    0x14216a, 0x14218a, indexBreakersSprites_DaoLong, 0x00 },
    { L"Dao Poisoned 2",    0x14218a, 0x1421aa, indexBreakersSprites_DaoLong, 0x00 },
};

const sGame_PaletteDataset BREAKERS_A_CONDOR_PALETTES_A[] =
{
    { L"Condor A", 0x149854, 0x149874, indexBreakersSprites_Condor },
    { L"Condor A Super Trail", 0x1498f4, 0x149914, indexBreakersSprites_Condor },
    { L"Condor A Zap Attack", 0x149a54, 0x149a74 },
};

const sGame_PaletteDataset BREAKERS_A_CONDOR_PALETTES_B[] =
{
    { L"Condor B", 0x149874, 0x149894, indexBreakersSprites_Condor },
    { L"Condor B Super Trail", 0x149914, 0x149934, indexBreakersSprites_Condor },
    { L"Condor B Zap Attack", 0x149a74, 0x149a94 },
};

const sGame_PaletteDataset BREAKERS_A_CONDOR_PALETTES_C[] =
{
    { L"Condor C", 0x149894, 0x1498b4, indexBreakersSprites_Condor },
    { L"Condor C Super Trail", 0x149934, 0x149954, indexBreakersSprites_Condor },
    { L"Condor C Zap Attack", 0x149a94, 0x149ab4 },
};

const sGame_PaletteDataset BREAKERS_A_CONDOR_PALETTES_D[] =
{
    { L"Condor D", 0x1498b4, 0x1498d4, indexBreakersSprites_Condor },
    { L"Condor D Super Trail", 0x149954, 0x149974, indexBreakersSprites_Condor },
    { L"Condor D Zap Attack", 0x149ab4, 0x149ad4 },
};

const sGame_PaletteDataset BREAKERS_A_GIGARS_PALETTES[] =
{
    { L"Gigars", 0x1498d4, 0x1498f4, indexBreakersSprites_Condor },
    { L"Gigars Super Trail", 0x149974, 0x149994, indexBreakersSprites_Condor },
};

const sGame_PaletteDataset BREAKERS_A_CONDOR_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Condor Black Flash",    0x1497d4, 0x1497f4, indexBreakersSprites_Condor },
    { L"Condor White Flash",    0x1497f4, 0x149814, indexBreakersSprites_Condor },
    { L"Condor Zap-Burned",     0x149994, 0x1499b4, indexBreakersSprites_Condor, 0x00 },
    { L"Condor Burned",         0x1499b4, 0x1499d4, indexBreakersSprites_Bonus, 0x00 },
    { L"Condor Zapped 1",       0x1499d4, 0x1499f4, indexBreakersSprites_Condor, 0x00 },
    { L"Condor Zapped 2",       0x1499f4, 0x149a14, indexBreakersSprites_Condor, 0x00 },
    { L"Condor Poisoned 1",     0x149a14, 0x149a34, indexBreakersSprites_Condor, 0x00 },
    { L"Condor Poisoned 2",     0x149a34, 0x149a54, indexBreakersSprites_Condor, 0x00 },
    //Shared
    { L"Condor Zap Attack 2", 0x149834, 0x149854 },
    { L"Condor Dust", 0x149ad4, 0x149af4 },
};

const sGame_PaletteDataset BREAKERS_A_TIA_PALETTES_A[] =
{
    { L"Tia A", 0x154f12, 0x154f32, indexBreakersSprites_Tia },
    { L"Tia A Super Trail", 0x154fb2, 0x154fd2, indexBreakersSprites_Tia },
    { L"Tia A Lighting Power", 0x155112, 0x155132 },
    { L"Tia A Lighting Power 2", 0x155192, 0x1551b2 },
};

const sGame_PaletteDataset BREAKERS_A_TIA_PALETTES_B[] =
{
    { L"Tia B", 0x154f32, 0x154f52, indexBreakersSprites_Tia },
    { L"Tia B Super Trail", 0x154fd2, 0x154ff2, indexBreakersSprites_Tia },
    { L"Tia B Lighting Power", 0x155132, 0x155152 },
    { L"Tia B Lighting Power 2", 0x1551b2, 0x1551d2 },
};

const sGame_PaletteDataset BREAKERS_A_TIA_PALETTES_C[] =
{
    { L"Tia C", 0x154f52, 0x154f72, indexBreakersSprites_Tia },
    { L"Tia C Super Trail", 0x154ff2, 0x155012, indexBreakersSprites_Tia },
    { L"Tia C Lighting Power", 0x155152, 0x155172 },
    { L"Tia C Lighting Power 2", 0x1551d2, 0x1551f2 },
};

const sGame_PaletteDataset BREAKERS_A_TIA_PALETTES_D[] =
{
    { L"Tia D", 0x154f72, 0x154f92, indexBreakersSprites_Tia },
    { L"Tia D Super Trail", 0x155012, 0x155032, indexBreakersSprites_Tia },
    { L"Tia D Lighting Power", 0x155172, 0x155192 },
    { L"Tia D Lighting Power 2", 0x1551f2, 0x155212 },
};

const sGame_PaletteDataset BREAKERS_A_SHELLY_PALETTES[] =
{
    { L"Shelly", 0x154f92, 0x154fb2, indexBreakersSprites_Tia },
    { L"Shelly Super Trail", 0x155032, 0x155052, indexBreakersSprites_Tia },
};

const sGame_PaletteDataset BREAKERS_A_TIA_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Tia Black Flash", 0x154e92, 0x154eb2, indexBreakersSprites_Tia },
    { L"Tia White Flash", 0x154eb2, 0x154ed2, indexBreakersSprites_Tia },

    { L"Tia Zap-Burned",    0x155052, 0x155072, indexBreakersSprites_Tia, 0x00 },
    { L"Tia Burned",        0x155072, 0x155092, indexBreakersSprites_Bonus, 0x00 },
    { L"Tia Zapped 1",      0x155092, 0x1550b2, indexBreakersSprites_Tia, 0x00 },
    { L"Tia Zapped 2",      0x1550b2, 0x1550d2, indexBreakersSprites_Tia, 0x00 },
    { L"Tia Poisoned 1",    0x1550d2, 0x1550f2, indexBreakersSprites_Tia, 0x00 },
    { L"Tia Poisoned 2",    0x1550f2, 0x155112, indexBreakersSprites_Tia, 0x00 },

    //Shared
    { L"Flashing Light Power", 0x155212, 0x155232 },
    { L"Burning Revolver",  0x155232, 0x155272 },
    { L"Tia Dust",          0x155272, 0x155292 },
};

const sGame_PaletteDataset BREAKERS_A_RILA_PALETTES_A[] =
{
    { L"Rila A", 0x15dc52, 0x15dc72, indexBreakersSprites_Rila },
    { L"Rila A Super Trail", 0x15dcf2, 0x15dd12, indexBreakersSprites_Rila },
    { L"Rila A Shine Beast", 0x15de52, 0x15de72 },
};

const sGame_PaletteDataset BREAKERS_A_RILA_PALETTES_B[] =
{
    { L"Rila B", 0x15dc72, 0x15dc92, indexBreakersSprites_Rila },
    { L"Rila B Super Trail", 0x15dd12, 0x15dd32, indexBreakersSprites_Rila },
    { L"Rila B Shine Beast", 0x15de72, 0x15de92 },
};

const sGame_PaletteDataset BREAKERS_A_RILA_PALETTES_C[] =
{
    { L"Rila C", 0x15dc92, 0x15dcb2, indexBreakersSprites_Rila },
    { L"Rila C Super Trail", 0x15dd32, 0x15dd52, indexBreakersSprites_Rila },
    { L"Rila C Shine Beast", 0x15de92, 0x15deb2 },
};

const sGame_PaletteDataset BREAKERS_A_RILA_PALETTES_D[] =
{
    { L"Rila D", 0x15dcb2, 0x15dcd2, indexBreakersSprites_Rila },
    { L"Rila D Super Trail", 0x15dd52, 0x15dd72, indexBreakersSprites_Rila },
    { L"Rila D Shine Beast", 0x15deb2, 0x15ded2 },
};

const sGame_PaletteDataset BREAKERS_A_SANDRA_PALETTES[] =
{
    { L"Sandra", 0x15dcd2, 0x15dcf2, indexBreakersSprites_Rila },
    { L"Sandra Super Trail", 0x15dd72, 0x15dd92, indexBreakersSprites_Rila },
};

const sGame_PaletteDataset BREAKERS_A_RILA_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Rila Black Flash",  0x15dbd2, 0x15dbf2, indexBreakersSprites_Rila },
    { L"Rila White Flash",  0x15dbf2, 0x15dc12, indexBreakersSprites_Rila },

    { L"Rila Zap-Burned",   0x15dd92, 0x15ddb2, indexBreakersSprites_Rila, 0x00 },
    { L"Rila Burned",       0x15ddb2, 0x15ddd2, indexBreakersSprites_Bonus, 0x00 },
    { L"Rila Zapped 1",     0x15ddd2, 0x15ddf2, indexBreakersSprites_Rila, 0x00 },
    { L"Rila Zapped 2",     0x15ddf2, 0x15de12, indexBreakersSprites_Rila, 0x00 },
    { L"Rila Poisoned 1",   0x15de12, 0x15de32, indexBreakersSprites_Rila, 0x00 },
    { L"Rila Poisoned 2",   0x15de32, 0x15de52, indexBreakersSprites_Rila, 0x00 },

    //Shared
    { L"Rila Slash 1",      0x15dc12, 0x15dc32 },
    { L"Rila Slash 2",      0x15dc32, 0x15dc52 },
    { L"Rila Special Slash", 0x15ded2, 0x15def2 },
    { L"Rila Dust",         0x15df12, 0x15df32 },
};

const sGame_PaletteDataset BREAKERS_A_ALSION_PALETTES_A[] =
{
    { L"Alsion A", 0x1669ae, 0x1669ce, indexBreakersSprites_AlsionIII },
    { L"Alsion A Super Trail", 0x166a4e, 0x166a6e, indexBreakersSprites_AlsionIII },
    { L"Alsion A Dash Attacks", 0x166bae, 0x166bce },
    { L"Alsion A Teleport", 0x166c2e, 0x166c4e },
    { L"Alsion A Deadly Claw", 0x166cee, 0x166d0e },
};

const sGame_PaletteDataset BREAKERS_A_ALSION_PALETTES_B[] =
{
    { L"Alsion B", 0x1669ce, 0x1669ee, indexBreakersSprites_AlsionIII },
    { L"Alsion B Super Trail", 0x166a6e, 0x166a8e, indexBreakersSprites_AlsionIII },
    { L"Alsion B Dash Attacks", 0x166bce, 0x166bee },
    { L"Alsion B Teleport", 0x166c4e, 0x166c6e },
    { L"Alsion B Deadly Claw", 0x166d0e, 0x166d2e },
};

const sGame_PaletteDataset BREAKERS_A_ALSION_PALETTES_C[] =
{
    { L"Alsion C", 0x1669ee, 0x166a0e, indexBreakersSprites_AlsionIII },
    { L"Alsion C Super Trail", 0x166a8e, 0x166aae, indexBreakersSprites_AlsionIII },
    { L"Alsion C Dash Attacks", 0x166bee, 0x166c0e },
    { L"Alsion C Teleport", 0x166c6e, 0x166c8e },
    { L"Alsion C Deadly Claw", 0x166d2e, 0x166d4e },
};

const sGame_PaletteDataset BREAKERS_A_ALSION_PALETTES_D[] =
{
    { L"Alsion D", 0x166a0e, 0x166a2e, indexBreakersSprites_AlsionIII },
    { L"Alsion D Super Trail", 0x166aae, 0x166ace, indexBreakersSprites_AlsionIII },
    { L"Alsion D Dash Attacks", 0x166c0e, 0x166c2e },
    { L"Alsion D Teleport", 0x166c8e, 0x166cae },
    { L"Alsion D Deadly Claw", 0x166d4e, 0x166d6e },
};

const sGame_PaletteDataset BREAKERS_A_ATOUM_PALETTES[] =
{
    { L"Atoum", 0x166a2e, 0x166a4e, indexBreakersSprites_AlsionIII },
    { L"Atoum Super Trail", 0x166ace, 0x166aee, indexBreakersSprites_AlsionIII },
};

const sGame_PaletteDataset BREAKERS_A_ALSION_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Alsion Black Flash",    0x16692e, 0x16694e, indexBreakersSprites_AlsionIII },
    { L"Alsion White Flash",    0x16694e, 0x16696e, indexBreakersSprites_AlsionIII },

    { L"Alsion Zap-Burned",     0x166aee, 0x166b0e, indexBreakersSprites_AlsionIII, 0x00 },
    { L"Alsion Burned",         0x166b0e, 0x166b2e, indexBreakersSprites_Bonus, 0x00 },
    { L"Alsion Zapped 1",       0x166b2e, 0x166b4e, indexBreakersSprites_AlsionIII, 0x00 },
    { L"Alsion Zapped 2",       0x166b4e, 0x166b6e, indexBreakersSprites_AlsionIII, 0x00 },
    { L"Alsion Poisoned 1",     0x166b6e, 0x166b8e, indexBreakersSprites_AlsionIII, 0x00 },
    { L"Alsion Poisoned 2",     0x166b8e, 0x166bae, indexBreakersSprites_AlsionIII, 0x00 },

    //Shared
    { L"Alsion Special Kick Slash", 0x16696e, 0x16698e },
    { L"Alsion Normal Kick Slash",  0x16698e, 0x1669ae },
    { L"Alsion A-B Anubis Ghosts",  0x166cae, 0x166cce },
    { L"Alsion C-D Anubis Ghosts",  0x166cce, 0x166cee },
    { L"Alsion A-B Poison Fog 1",   0x166d6e, 0x166d8e },
    { L"Alsion A-B Poison Fog 2",   0x166d8e, 0x166dae },
    { L"Alsion C-D Poison Fog 1",   0x166dae, 0x166dce },
    { L"Alsion C-D Poison Fog 2",   0x166dce, 0x166dee },
    { L"Alsion Dust",               0x166dee, 0x166e0e },
};

const sGame_PaletteDataset BREAKERS_A_PIELLE_PALETTES_A[] =
{
    { L"Pielle A", 0x16f898, 0x16f8b8, indexBreakersSprites_Pielle },
    { L"Pielle A Super Trail", 0x16f938, 0x16f958, indexBreakersSprites_Pielle },
    { L"Pielle A Bonjour Shot", 0x16fa98, 0x16fab8 },
    { L"Pielle A Roses", 0x16fb18, 0x16fb38 },
    { L"Pielle A Special Slash", 0x16fbd8, 0x16fbf8 },
};

const sGame_PaletteDataset BREAKERS_A_PIELLE_PALETTES_B[] =
{
    { L"Pielle B", 0x16f8b8, 0x16f8d8, indexBreakersSprites_Pielle },
    { L"Pielle B Super Trail", 0x16f958, 0x16f978, indexBreakersSprites_Pielle },
    { L"Pielle B Bonjour Shot", 0x16fab8, 0x16fad8 },
    { L"Pielle B Roses", 0x16fb38, 0x16fb58 },
    { L"Pielle B Special Slash", 0x16fbf8, 0x16fc18 },
};

const sGame_PaletteDataset BREAKERS_A_PIELLE_PALETTES_C[] =
{
    { L"Pielle C", 0x16f8d8, 0x16f8f8, indexBreakersSprites_Pielle },
    { L"Pielle C Super Trail", 0x16f978, 0x16f998, indexBreakersSprites_Pielle },
    { L"Pielle C Bonjour Shot", 0x16fad8, 0x16faf8 },
    { L"Pielle C Roses", 0x16fb58, 0x16fb78 },
    { L"Pielle C Special Slash", 0x16fc18, 0x16fc38 },
};

const sGame_PaletteDataset BREAKERS_A_PIELLE_PALETTES_D[] =
{
    { L"Pielle D", 0x16f8f8, 0x16f918, indexBreakersSprites_Pielle },
    { L"Pielle D Super Trail", 0x16f998, 0x16f9b8, indexBreakersSprites_Pielle },
    { L"Pielle D Bonjour Shot", 0x16faf8, 0x16fb18 },
    { L"Pielle D Roses", 0x16fb78, 0x16fb98 },
    { L"Pielle D Special Slash", 0x16fc38, 0x16fc58 },
};

const sGame_PaletteDataset BREAKERS_A_GEORGE_PALETTES[] =
{
    { L"George", 0x16f918, 0x16f938, indexBreakersSprites_Pielle },
    { L"George Super Trail", 0x16f9b8, 0x16f9d8, indexBreakersSprites_Pielle },
};

const sGame_PaletteDataset BREAKERS_A_PIELLE_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Pielle Black Flash",    0x16f818, 0x16f838, indexBreakersSprites_Pielle },
    { L"Pielle White Flash",    0x16f838, 0x16f858, indexBreakersSprites_Pielle },

    { L"Pielle Zap-Burned",     0x16f9d8, 0x16f9f8, indexBreakersSprites_Pielle, 0x00 },
    { L"Pielle Burned",         0x16f9f8, 0x16fa18, indexBreakersSprites_Bonus, 0x00 },
    { L"Pielle Zapped 1",       0x16fa18, 0x16fa38, indexBreakersSprites_Pielle, 0x00 },
    { L"Pielle Zapped 2",       0x16fa38, 0x16fa58, indexBreakersSprites_Pielle, 0x00 },
    { L"Pielle Poisoned 1",     0x16fa58, 0x16fa78, indexBreakersSprites_Pielle, 0x00 },
    { L"Pielle Poisoned 2",     0x16fa78, 0x16fa98, indexBreakersSprites_Pielle, 0x00 },

    //Shared
    { L"Pielle Zap/Slash Effects",  0x16fb98, 0x16fbb8 },
    { L"Pielle Zap Effects 2",      0x16fbb8, 0x16fbd8 },
    { L"Pielle Butler",             0x16fc58, 0x16fc78 },
};

const sGame_PaletteDataset BREAKERS_A_MAHERL_PALETTES_A[] =
{
    { L"Maherl A", 0x1797ce, 0x1797ee, indexBreakersSprites_Maherl },
    { L"Maherl A Super Trail", 0x17986e, 0x17988e, indexBreakersSprites_Maherl },
    { L"Maherl A Cadabra Bomber", 0x1799ce, 0x1799ee },
};

const sGame_PaletteDataset BREAKERS_A_MAHERL_PALETTES_B[] =
{
    { L"Maherl B", 0x1797ee, 0x17980e, indexBreakersSprites_Maherl },
    { L"Maherl B Super Trail", 0x17988e, 0x1798ae, indexBreakersSprites_Maherl },
    { L"Maherl B Cadabra Bomber", 0x1799ee, 0x179a0e },
};

const sGame_PaletteDataset BREAKERS_A_MAHERL_PALETTES_C[] =
{
    { L"Maherl C", 0x17980e, 0x17982e, indexBreakersSprites_Maherl },
    { L"Maherl C Super Trail", 0x1798ae, 0x1798ce, indexBreakersSprites_Maherl },
    { L"Maherl C Cadabra Bomber", 0x179a0e, 0x179a2e },
};

const sGame_PaletteDataset BREAKERS_A_MAHERL_PALETTES_D[] =
{
    { L"Maherl D", 0x17982e, 0x17984e, indexBreakersSprites_Maherl },
    { L"Maherl D Super Trail", 0x1798ce, 0x1798ee, indexBreakersSprites_Maherl },
    { L"Maherl D Cadabra Bomber", 0x179a2e, 0x179a4e },
};

const sGame_PaletteDataset BREAKERS_A_JAVA_PALETTES[] =
{
    { L"Javar", 0x17984e, 0x17986e, indexBreakersSprites_Maherl },
    { L"Javar Super Trail", 0x1798ee, 0x17990e, indexBreakersSprites_Maherl },
};

const sGame_PaletteDataset BREAKERS_A_MAHERL_PALETTES_SHARED[] =
{
    //Shared Effects
    { L"Maherl Black Flash",    0x17974e, 0x17976e, indexBreakersSprites_Maherl },
    { L"Maherl White Flash",    0x17976e, 0x17978e, indexBreakersSprites_Maherl },

    { L"Maherl Zap-Burned",     0x17990e, 0x17992e, indexBreakersSprites_Maherl },
    { L"Maherl Burned",         0x17992e, 0x17994e, indexBreakersSprites_Bonus, 0x00 },
    { L"Maherl Zapped 1",       0x17994e, 0x17996e, indexBreakersSprites_Maherl },
    { L"Maherl Zapped 2",       0x17996e, 0x17998e, indexBreakersSprites_Maherl },
    { L"Maherl Poisoned 1",     0x17998e, 0x1799ae, indexBreakersSprites_Maherl },
    { L"Maherl Poisoned 2",     0x1799ae, 0x1799ce, indexBreakersSprites_Maherl },

    //Shared
    { L"Maherl Fire Breath",    0x1797ae, 0x1797ce },
    { L"Maherl Slash Sword 1",  0x179a4e, 0x179a6e },
    { L"Maherl Slash Sword 2",  0x179a6e, 0x179a8e },
    { L"Maherl Punish Sword 1", 0x179a8e, 0x179aae },
    { L"Maherl Punish Sword 2", 0x179aae, 0x179ace },
    { L"Maherl Dust",           0x179b0e, 0x179b2e },
};

//Bai-Hu
const sGame_PaletteDataset BREAKERS_A_BAIHU_PALETTES[] =
{
    //Main
    { L"Bai-Hu",                    0x182eb0, 0x182ed0, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Supertrail",         0x182ed0, 0x182ef0, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Tele-Dash 1",        0x182fd0, 0x182ff0, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Tele-Dash 2",        0x182ff0, 0x183010, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 1",     0x183130, 0x183150, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 2",     0x183150, 0x183170, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 3",     0x183170, 0x183190, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 4",     0x183190, 0x1831b0, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 5",     0x1831b0, 0x1831d0, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 6",     0x1831d0, 0x1831f0, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Changing Pal 7",     0x1831f0, 0x183200, indexBreakersSprites_BaiHu, 0x00 },

    //Effects
    { L"Bai-Hu Black Flash",        0x182e10, 0x182e30, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu White Flash",        0x182e30, 0x182e50, indexBreakersSprites_BaiHu, 0x00 },

    { L"Bai-Hu Zap-Burned",         0x182ef0, 0x182f10, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Burned",             0x182f10, 0x182f30, indexBreakersSprites_Bonus, 0x00 },
    { L"Bai-Hu Zapped 1",           0x182f30, 0x182f50, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Zapped 2",           0x182f50, 0x182f70, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Poisoned 1",         0x182f70, 0x182f90, indexBreakersSprites_BaiHu, 0x00 },
    { L"Bai-Hu Poisoned 2",         0x182f90, 0x182fb0, indexBreakersSprites_BaiHu, 0x00 },

    //Special
    { L"Bai-Hu Electric Effect",    0x182e50, 0x182e70 },
    { L"Bai-Hu Thunder Palm",       0x182e70, 0x182e90 },

    { L"Bai-Hu Spirits Powers 1",   0x183010, 0x183030 },
    { L"Bai-Hu Spirits Powers 2",   0x183030, 0x183050 },
    { L"Bai-Hu Spirits Powers 3",   0x183050, 0x183070 },
    { L"Bai-Hu Spirits Powers 4",   0x183070, 0x183090 },
    { L"Bai-Hu Spirits Powers 5",   0x183090, 0x1830b0 },
    { L"Bai-Hu Spirits Powers 6",   0x1830b0, 0x1830d0 },
    { L"Bai-Hu Spirits Powers 7",   0x1830d0, 0x1830f0 },
    { L"Bai-Hu Spirit Win Pose",    0x1830f0, 0x183110, indexBreakersSprites_BaiHu, 0x00 },

    { L"Bai-Hu Blocking Aura",      0x182fb0, 0x182fd0 },

    { L"Bai-Hu Dust",               0x183110, 0x183130 },
};

const sGame_PaletteDataset BREAKERS_A_BONUS_INTRO_PALETTES[] =
{
    { L"Intro Portraits",       0x1a33a8 - 0x757e, 0x1a34e8 - 0x757e, indexBreakersSprites_Bonus, 0x03 },
    { L"Intro Background",      0x1a34e8 - 0x757e, 0x1a36c8 - 0x757e },
    { L"Intro Dao 1",           0x1a1be8 - 0x753e, 0x1a1d68 - 0x753e, indexBreakersSprites_Bonus, 0x04 },
    { L"Intro Sho 1",           0x1a1d68 - 0x753e, 0x1a1f68 - 0x753e, indexBreakersSprites_Bonus, 0x05 },
    { L"Intro Dao/Sho Shadows", 0x1a1f68 - 0x753e, 0x1a1f88 - 0x753e },
    { L"Intro Dao/Sho Floor",   0x1a1f88 - 0x753e, 0x1a1fa8 - 0x753e },
    { L"Intro Rila Background", 0x1a07c8 - 0x753e, 0x1a07e8 - 0x753e },
    { L"Intro Rila 1/2",        0x1a07e8 - 0x753e, 0x1a09e8 - 0x753e },
    { L"Intro Rila 2/2",        0x1a09e8 - 0x753e, 0x1a0aa8 - 0x753e },
    { L"Intro Condor Background", 0x1a0aa8 - 0x753e, 0x1a0ac8 - 0x753e },
    { L"Intro Condor 1/2",      0x1a0ac8 - 0x753e, 0x1a0cc8 - 0x753e },
    { L"Intro Condor 2/2",      0x1a0cc8 - 0x753e, 0x1a0de8 - 0x753e },
    { L"Intro Alsion Background", 0x1a0de8 - 0x753e, 0x1a0e08 - 0x753e },
    { L"Intro Alsion 1/3",      0x1a0e08 - 0x753e, 0x1a1008 - 0x753e },
    { L"Intro Alsion 2/3",      0x1a1008 - 0x753e, 0x1a1208 - 0x753e },
    { L"Intro Alsion 3/3",      0x1a1208 - 0x753e, 0x1a1288 - 0x753e },
    { L"Intro Pielle Background", 0x19fe48 - 0x753e, 0x19fe68 - 0x753e },
    { L"Intro Pielle 1/3",      0x1a0368 - 0x753e, 0x1a0568 - 0x753e },
    { L"Intro Pielle 2/3",      0x1a0568 - 0x753e, 0x1a0768 - 0x753e },
    { L"Intro Pielle 3/3",      0x1a0768 - 0x753e, 0x1a07c8 - 0x753e },
    { L"Intro Maherl Background", 0x19fe28 - 0x753e, 0x19fe48 - 0x753e },
    { L"Intro Maherl 1/3",      0x19fe68 - 0x753e, 0x1a0068 - 0x753e },
    { L"Intro Maherl 2/3",      0x1a0068 - 0x753e, 0x1a0268 - 0x753e },
    { L"Intro Maherl 3/3",      0x1a0268 - 0x753e, 0x1a0368 - 0x753e },
    { L"Intro Sho 2 1/2",       0x1a1fa8 - 0x753e, 0x1a21a8 - 0x753e },
    { L"Intro Sho 2 2/2",       0x1a21a8 - 0x753e, 0x1a23a8 - 0x753e },
    { L"Intro Dao 2 1/2",       0x1a23a8 - 0x753e, 0x1a25a8 - 0x753e },
    { L"Intro Dao 2 2/2",       0x1a25a8 - 0x753e, 0x1a26a8 - 0x753e },
    { L"Intro Tia Background",  0x1a1a48 - 0x753e, 0x1a1ba8 - 0x753e },
    { L"Intro Tia 1/4",         0x1a1288 - 0x753e, 0x1a1488 - 0x753e },
    { L"Intro Tia 2/4",         0x1a1488 - 0x753e, 0x1a1688 - 0x753e },
    { L"Intro Tia 3/4",         0x1a1688 - 0x753e, 0x1a1888 - 0x753e },
    { L"Intro Tia 4/4",         0x1a1888 - 0x753e, 0x1a1a08 - 0x753e },
};

const sGame_PaletteDataset BREAKERS_A_BONUS_HUD_PALETTES[] =
{
    { L"KO text",           0x1243d4 - 0x251e, 0x1243f4 - 0x251e, indexBreakersSprites_Bonus, 0x06 },
    { L"TIME UP text",      0x1243f4 - 0x251e, 0x124414 - 0x251e, indexBreakersSprites_Bonus, 0x07 },
    { L"PERFECT! text",     0x124414 - 0x251e, 0x124434 - 0x251e, indexBreakersSprites_Bonus, 0x08 },
    { L"WIN / LOSE text",   0x124434 - 0x251e, 0x124454 - 0x251e, indexBreakersSprites_Bonus, 0x09 },

    { L"Lifebar and Names 1/2",     0x124534 - 0x251e, 0x124554 - 0x251e, indexBreakersSprites_Bonus, 0x0a,& pairNext },
    { L"Lifebar and Names 2/2",     0x124574 - 0x251e, 0x124594 - 0x251e, indexBreakersSprites_Bonus, 0x0b },
    { L"Lifebar: Desperation 1/2",  0x124554 - 0x251e, 0x124574 - 0x251e, indexBreakersSprites_Bonus, 0x0a, &pairNext },
    { L"Lifebar: Desperation 2/2",  0x124594 - 0x251e, 0x1245b4 - 0x251e, indexBreakersSprites_Bonus, 0x0b },


    { L"Various Text",                      0x1eb62a - 0x3dc0, 0x1eb64a - 0x3dc0, indexBreakersSprites_Bonus, 0x10 },
    { L"Above Lifebar WIN text",            0x1eb64a - 0x3dc0, 0x1eb66a - 0x3dc0, indexBreakersSprites_Bonus, 0x11 },
    { L"Score text",                        0x1eb68a - 0x3dc0, 0x1eb6aa - 0x3dc0, indexBreakersSprites_Bonus, 0x12 },
    { L"PRESS START text",                  0x1eb6aa - 0x3dc0, 0x1eb6ca - 0x3dc0, indexBreakersSprites_Bonus, 0x13 },
    { L"Player indicator above lifebar",    0x1eb6ea - 0x3dc0, 0x1eb70a - 0x3dc0, indexBreakersSprites_Bonus, 0x14 },
};

const sGame_PaletteDataset BREAKERS_A_BONUS_BONUS_PALETTES[] =
{
    { L"BREAKERS logo cycle 1/6",   0x196cb8 - 0x6c56, 0x196cd8 - 0x6c56, indexBreakersSprites_Bonus, 0x19 },
    { L"BREAKERS logo cycle 2/6",   0x196d4c - 0x6c56, 0x196d6c - 0x6c56, indexBreakersSprites_Bonus, 0x19 },
    { L"BREAKERS logo cycle 3/6",   0x196d6c - 0x6c56, 0x196d8c - 0x6c56, indexBreakersSprites_Bonus, 0x19 },
    { L"BREAKERS logo cycle 4/6",   0x196d8c - 0x6c56, 0x196dac - 0x6c56, indexBreakersSprites_Bonus, 0x19 },
    { L"BREAKERS logo cycle 5/6",   0x196dac - 0x6c56, 0x196dcc - 0x6c56, indexBreakersSprites_Bonus, 0x19 },
    { L"BREAKERS logo cycle 6/6",   0x196dcc - 0x6c56, 0x196dec - 0x6c56, indexBreakersSprites_Bonus, 0x19 },

    { L"VISCO GAMES text",          0x196dec - 0x6c56, 0x196e0c - 0x6c56, indexBreakersSprites_Bonus, 0x1c },
    { L"Copyright Visco",           0x196e0c - 0x6c56, 0x196e2c - 0x6c56, indexBreakersSprites_Bonus, 0x1d },
    { L"Title Screen red background", 0x196cd8 - 0x6c56, 0x196cf8 - 0x6c56, indexBreakersSprites_Bonus, 0x1b },
    { L"Title Screen background",   0x196cf8 - 0x6c56, 0x196d18 - 0x6c56, indexBreakersSprites_Bonus, 0x1e },
};

const sDescTreeNode BREAKERS_A_SHO_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHO_PALETTES_A, ARRAYSIZE(BREAKERS_A_SHO_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHO_PALETTES_B, ARRAYSIZE(BREAKERS_A_SHO_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHO_PALETTES_C, ARRAYSIZE(BREAKERS_A_SHO_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHO_PALETTES_D, ARRAYSIZE(BREAKERS_A_SHO_PALETTES_D) },
    { L"Jin", DESC_NODETYPE_TREE, (void*)BREAKERS_A_JIN_PALETTES, ARRAYSIZE(BREAKERS_A_JIN_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHO_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_SHO_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_DAO_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_DAO_PALETTES_A, ARRAYSIZE(BREAKERS_A_DAO_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_DAO_PALETTES_B, ARRAYSIZE(BREAKERS_A_DAO_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_DAO_PALETTES_C, ARRAYSIZE(BREAKERS_A_DAO_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_DAO_PALETTES_D, ARRAYSIZE(BREAKERS_A_DAO_PALETTES_D) },
    { L"Liu", DESC_NODETYPE_TREE, (void*)BREAKERS_A_LIU_PALETTES, ARRAYSIZE(BREAKERS_A_LIU_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_DAO_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_DAO_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_CONDOR_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_CONDOR_PALETTES_A, ARRAYSIZE(BREAKERS_A_CONDOR_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_CONDOR_PALETTES_B, ARRAYSIZE(BREAKERS_A_CONDOR_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_CONDOR_PALETTES_C, ARRAYSIZE(BREAKERS_A_CONDOR_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_CONDOR_PALETTES_D, ARRAYSIZE(BREAKERS_A_CONDOR_PALETTES_D) },
    { L"Gigars", DESC_NODETYPE_TREE, (void*)BREAKERS_A_GIGARS_PALETTES, ARRAYSIZE(BREAKERS_A_GIGARS_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_CONDOR_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_CONDOR_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_TIA_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_TIA_PALETTES_A, ARRAYSIZE(BREAKERS_A_TIA_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_TIA_PALETTES_B, ARRAYSIZE(BREAKERS_A_TIA_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_TIA_PALETTES_C, ARRAYSIZE(BREAKERS_A_TIA_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_TIA_PALETTES_D, ARRAYSIZE(BREAKERS_A_TIA_PALETTES_D) },
    { L"Shelly", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHELLY_PALETTES, ARRAYSIZE(BREAKERS_A_SHELLY_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_TIA_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_TIA_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_RILA_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_RILA_PALETTES_A, ARRAYSIZE(BREAKERS_A_RILA_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_RILA_PALETTES_B, ARRAYSIZE(BREAKERS_A_RILA_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_RILA_PALETTES_C, ARRAYSIZE(BREAKERS_A_RILA_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_RILA_PALETTES_D, ARRAYSIZE(BREAKERS_A_RILA_PALETTES_D) },
    { L"Sandra", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SANDRA_PALETTES, ARRAYSIZE(BREAKERS_A_SANDRA_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_RILA_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_RILA_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_ALSION_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ALSION_PALETTES_A, ARRAYSIZE(BREAKERS_A_ALSION_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ALSION_PALETTES_B, ARRAYSIZE(BREAKERS_A_ALSION_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ALSION_PALETTES_C, ARRAYSIZE(BREAKERS_A_ALSION_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ALSION_PALETTES_D, ARRAYSIZE(BREAKERS_A_ALSION_PALETTES_D) },
    { L"Atoum", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ATOUM_PALETTES, ARRAYSIZE(BREAKERS_A_ATOUM_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ALSION_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_ALSION_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_PIELLE_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_PIELLE_PALETTES_A, ARRAYSIZE(BREAKERS_A_PIELLE_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_PIELLE_PALETTES_B, ARRAYSIZE(BREAKERS_A_PIELLE_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_PIELLE_PALETTES_C, ARRAYSIZE(BREAKERS_A_PIELLE_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_PIELLE_PALETTES_D, ARRAYSIZE(BREAKERS_A_PIELLE_PALETTES_D) },
    { L"George", DESC_NODETYPE_TREE, (void*)BREAKERS_A_GEORGE_PALETTES, ARRAYSIZE(BREAKERS_A_GEORGE_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_PIELLE_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_PIELLE_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_MAHERL_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)BREAKERS_A_MAHERL_PALETTES_A, ARRAYSIZE(BREAKERS_A_MAHERL_PALETTES_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)BREAKERS_A_MAHERL_PALETTES_B, ARRAYSIZE(BREAKERS_A_MAHERL_PALETTES_B) },
    { L"C", DESC_NODETYPE_TREE, (void*)BREAKERS_A_MAHERL_PALETTES_C, ARRAYSIZE(BREAKERS_A_MAHERL_PALETTES_C) },
    { L"D", DESC_NODETYPE_TREE, (void*)BREAKERS_A_MAHERL_PALETTES_D, ARRAYSIZE(BREAKERS_A_MAHERL_PALETTES_D) },
    { L"Java", DESC_NODETYPE_TREE, (void*)BREAKERS_A_JAVA_PALETTES, ARRAYSIZE(BREAKERS_A_JAVA_PALETTES) },
    { L"Shared", DESC_NODETYPE_TREE, (void*)BREAKERS_A_MAHERL_PALETTES_SHARED, ARRAYSIZE(BREAKERS_A_MAHERL_PALETTES_SHARED) },
};

const sDescTreeNode BREAKERS_A_BAIHU_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)BREAKERS_A_BAIHU_PALETTES, ARRAYSIZE(BREAKERS_A_BAIHU_PALETTES) },
};

const sDescTreeNode BREAKERS_A_BONUS_COLLECTION[] =
{
    { L"Intro", DESC_NODETYPE_TREE, (void*)BREAKERS_A_BONUS_INTRO_PALETTES, ARRAYSIZE(BREAKERS_A_BONUS_INTRO_PALETTES) },
    { L"HUD", DESC_NODETYPE_TREE, (void*)BREAKERS_A_BONUS_HUD_PALETTES, ARRAYSIZE(BREAKERS_A_BONUS_HUD_PALETTES) },
    { L"Bonus", DESC_NODETYPE_TREE, (void*)BREAKERS_A_BONUS_BONUS_PALETTES, ARRAYSIZE(BREAKERS_A_BONUS_BONUS_PALETTES) },
};

const sDescTreeNode BREAKERS_A_UNITS[] =
{
    { L"Alsion", DESC_NODETYPE_TREE, (void*)BREAKERS_A_ALSION_COLLECTION, ARRAYSIZE(BREAKERS_A_ALSION_COLLECTION) },
    { L"Condor", DESC_NODETYPE_TREE, (void*)BREAKERS_A_CONDOR_COLLECTION, ARRAYSIZE(BREAKERS_A_CONDOR_COLLECTION) },
    { L"Dao", DESC_NODETYPE_TREE, (void*)BREAKERS_A_DAO_COLLECTION, ARRAYSIZE(BREAKERS_A_DAO_COLLECTION) },
    { L"Maherl", DESC_NODETYPE_TREE, (void*)BREAKERS_A_MAHERL_COLLECTION, ARRAYSIZE(BREAKERS_A_MAHERL_COLLECTION) },
    { L"Pielle", DESC_NODETYPE_TREE, (void*)BREAKERS_A_PIELLE_COLLECTION, ARRAYSIZE(BREAKERS_A_PIELLE_COLLECTION) },
    { L"Rila", DESC_NODETYPE_TREE, (void*)BREAKERS_A_RILA_COLLECTION, ARRAYSIZE(BREAKERS_A_RILA_COLLECTION) },
    { L"Sho", DESC_NODETYPE_TREE, (void*)BREAKERS_A_SHO_COLLECTION, ARRAYSIZE(BREAKERS_A_SHO_COLLECTION) },
    { L"Tia", DESC_NODETYPE_TREE, (void*)BREAKERS_A_TIA_COLLECTION, ARRAYSIZE(BREAKERS_A_TIA_COLLECTION) },
    { L"Bai-Hu", DESC_NODETYPE_TREE, (void*)BREAKERS_A_BAIHU_COLLECTION, ARRAYSIZE(BREAKERS_A_BAIHU_COLLECTION) },
    { L"Bonus Palettes", DESC_NODETYPE_TREE, (void*)BREAKERS_A_BONUS_COLLECTION, ARRAYSIZE(BREAKERS_A_BONUS_COLLECTION) },
};
