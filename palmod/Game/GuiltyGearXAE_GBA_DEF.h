#pragma once

const std::vector<uint16_t> GuiltyGearXAE_GBA_IMGIDS_USED =
{
    indexGGXAEGBASprites_Anji,              // 0x43
    indexGGXAEGBASprites_Axl,               // 0x44
    indexGGXAEGBASprites_Baiken,            // 0x45
    indexGGXAEGBASprites_Chipp,             // 0x46
    indexGGXAEGBASprites_Dizzy,             // 0x47
    indexGGXAEGBASprites_Faust,             // 0x48
    indexGGXAEGBASprites_Jam,               // 0x49
    indexGGXAEGBASprites_Johnny,            // 0x4a
    indexGGXAEGBASprites_Ky,                // 0x4b
    indexGGXAEGBASprites_May,               // 0x4c
    indexGGXAEGBASprites_Millia,            // 0x4d
    indexGGXAEGBASprites_Potemkin,          // 0x4e
    indexGGXAEGBASprites_Sol,               // 0x4f
    indexGGXAEGBASprites_Testament,         // 0x50
    indexGGXAEGBASprites_Venom,             // 0x51
    indexGGXAEGBASprites_Zato,              // 0x52
    indexGGXAEGBASprites_Stages,            // 0x53
    indexGGXAEGBASprites_Bonus,             // 0x54
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_A[] =
{
    { L"Ky A", 0x173534, 0x173554, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_B[] =
{
    { L"Ky B", 0x173574, 0x173594, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_Start[] =
{
    { L"Ky Start", 0x1735b4, 0x1735d4, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_L[] =
{
    { L"Ky L", 0x1735f4, 0x173614, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_R[] =
{
    { L"Ky R", 0x173634, 0x173654, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_Mirror[] =
{
    { L"Ky Mirror", 0x173674, 0x173694, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_Gold[] =
{
    { L"Ky Gold", 0x68e44, 0x68e64, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_EditUnused[] =
{
    { L"Ky Edit", 0x68e84, 0x68ea4, indexGGXAEGBASprites_Ky, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_KyKiske_SharedExtras[] =
{
    { L"Extra 1", 0x18b28c, 0x18b2ac },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_A[] =
{
    { L"May A", 0x1cf794, 0x1cf7b4, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects A", 0x1cf7b4, 0x1cf7d4 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_B[] =
{
    { L"May B", 0x1cf7d4, 0x1cf7f4, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects B", 0x1cf7f4, 0x1cf814 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_Start[] =
{
    { L"May Start", 0x1cf814, 0x1cf834, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects Start", 0x1cf834, 0x1cf854 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_L[] =
{
    { L"May L", 0x1cf854, 0x1cf874, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects L", 0x1cf874, 0x1cf894 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_R[] =
{
    { L"May R", 0x1cf894, 0x1cf8b4, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects R", 0x1cf8b4, 0x1cf8d4 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_Mirror[] =
{
    { L"May Mirror", 0x1cf8d4, 0x1cf8f4, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects Mirror", 0x1cf8f4, 0x1cf914 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_Gold[] =
{
    { L"May Gold", 0x68f44, 0x68f64, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects Gold", 0x68f64, 0x68f84 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_EditUnused[] =
{
    { L"May Edit", 0x68f84, 0x68fa4, indexGGXAEGBASprites_May, 0x00 },
    { L"Effects Edit", 0x68fa4, 0x68fc4 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_May_SharedExtras[] =
{
    { L"Extra 1", 0x1ef5c0, 0x1ef5e0 },
    { L"Extra 2", 0x1ef5e0, 0x1ef600 },
    { L"Extra 3", 0x1ef600, 0x1ef620 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_A[] =
{
    { L"Millia A", 0x238930, 0x238950, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects A", 0x238950, 0x238970 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_B[] =
{
    { L"Millia B", 0x238970, 0x238990, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects B", 0x238990, 0x2389b0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_Start[] =
{
    { L"Millia Start", 0x2389b0, 0x2389d0, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects Start", 0x2389d0, 0x2389f0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_L[] =
{
    { L"Millia L", 0x2389f0, 0x238a10, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects L", 0x238a10, 0x238a30 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_R[] =
{
    { L"Millia R", 0x238a30, 0x238a50, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects R", 0x238a50, 0x238a70 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_Mirror[] =
{
    { L"Millia Mirror", 0x238a70, 0x238a90, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects Mirror", 0x238a90, 0x238ab0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_Gold[] =
{
    { L"Millia Gold", 0x68ec4, 0x68ee4, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effects Gold", 0x68ee4, 0x68f04 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_EditUnused[] =
{
    { L"Millia Edit", 0x68f04, 0x68f24, indexGGXAEGBASprites_Millia, 0x00 },
    { L"Effect Edit", 0x68f24, 0x68f44 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MilliaRage_SharedExtras[] =
{
    { L"Extra 1", 0x24e038, 0x24e058 },
    { L"Extra 2", 0x24e058, 0x24e078 },
    { L"Extra 3", 0x24e078, 0x24e098 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_A[] =
{
    { L"Zato-ONE A", 0x29cf8c, 0x29cfac, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_B[] =
{
    { L"Zato-ONE B", 0x29cfcc, 0x29cfec, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_Start[] =
{
    { L"Zato-ONE Start", 0x29d00c, 0x29d02c, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_L[] =
{
    { L"Zato-ONE L", 0x29d04c, 0x29d06c, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_R[] =
{
    { L"Zato-ONE R", 0x29d08c, 0x29d0ac, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_Mirror[] =
{
    { L"Zato-ONE Mirror", 0x29d0cc, 0x29d0ec, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_Gold[] =
{
    { L"Zato-ONE Gold", 0x691c4, 0x691e4, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_EditUnused[] =
{
    { L"Zato-ONE Edit", 0x69204, 0x69224, indexGGXAEGBASprites_Zato, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ZatoONE_SharedEffects[] =
{
    { L"Extra 1", 0x2af06c, 0x2af08c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_A[] =
{
    { L"Chipp A", 0x2e7288, 0x2e72a8, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_B[] =
{
    { L"Chipp B", 0x2e72c8, 0x2e72e8, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_Start[] =
{
    { L"Chipp Start", 0x2e7308, 0x2e7328, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_L[] =
{
    { L"Chipp L", 0x2e7348, 0x2e7368, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_R[] =
{
    { L"Chipp R", 0x2e7388, 0x2e73a8, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_Mirror[] =
{
    { L"Chipp Mirror", 0x2e73c8, 0x2e73e8, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_Gold[] =
{
    { L"Chipp Gold", 0x68bc4, 0x68be4, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_EditUnused[] =
{
    { L"Chipp Edit", 0x68c04, 0x68c24, indexGGXAEGBASprites_Chipp, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_ChippZanuff_SharedExtras[] =
{
    { L"Extra 1", 0x2fd64c, 0x2fd66c },
    { L"Extra 2", 0x2fd66c, 0x2fd68c },
    { L"Extra 3", 0x2fd68c, 0x2fd6ac },
    { L"Extra 4", 0x2fd6ac, 0x2fd6cc },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_A[] =
{
    { L"Faust A", 0x366230, 0x366250, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects A", 0x366250, 0x366270 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_B[] =
{
    { L"Faust B", 0x366270, 0x366290, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects B", 0x366290, 0x3662b0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_Start[] =
{
    { L"Faust Start", 0x3662b0, 0x3662d0, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects Start", 0x3662d0, 0x3662f0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_L[] =
{
    { L"Faust L", 0x3662f0, 0x366310, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects L", 0x366310, 0x366330 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_R[] =
{
    { L"Faust R", 0x366330, 0x366350, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects R", 0x366350, 0x366370 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_Mirror[] =
{
    { L"Faust Mirror", 0x366370, 0x366390, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects Mirror", 0x366390, 0x3663b0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_Gold[] =
{
    { L"Faust Gold", 0x68cc4, 0x68ce4, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects Gold", 0x68ce4, 0x68d04 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_EditUnused[] =
{
    { L"Faust Edit", 0x68d04, 0x68d24, indexGGXAEGBASprites_Faust, 0x00 },
    { L"Effects Edit", 0x68d24, 0x68d44 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Faust_SharedExtras[] =
{
    { L"Extra 1", 0x37d7f4, 0x37d814 },
    { L"Extra 2", 0x37d814, 0x37d834 },
    { L"Extra 3", 0x37d834, 0x37d854 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_A[] =
{
    { L"Johnny A", 0x3cc7cc, 0x3cc7ec, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects A", 0x3cc7ec, 0x3cc80c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_B[] =
{
    { L"Johnny B", 0x3cc80c, 0x3cc82c, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects B", 0x3cc82c, 0x3cc84c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_Start[] =
{
    { L"Johnny Start", 0x3cc84c, 0x3cc86c, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects Start", 0x3cc86c, 0x3cc88c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_L[] =
{
    { L"Johnny L", 0x3cc88c, 0x3cc8ac, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects L", 0x3cc8ac, 0x3cc8cc },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_R[] =
{
    { L"Johnny R", 0x3cc8cc, 0x3cc8ec, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects R", 0x3cc8ec, 0x3cc90c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_Mirror[] =
{
    { L"Johnny Mirror", 0x3cc90c, 0x3cc92c, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects Mirror", 0x3cc92c, 0x3cc94c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_Gold[] =
{
    { L"Johnny Gold", 0x68dc4, 0x68de4, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects Gold", 0x68de4, 0x68e04 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_EditUnused[] =
{
    { L"Johnny Edit", 0x68e04, 0x68e24, indexGGXAEGBASprites_Johnny, 0x00 },
    { L"Effects Edit", 0x68e24, 0x68e44 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Johnny_SharedExtras[] =
{
    { L"Extra 1", 0x3e8fe8, 0x3e9008 },
    { L"Extra 2", 0x3e9008, 0x3e9028 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_A[] =
{
    { L"Jam A", 0x4245d8, 0x4245f8, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects A", 0x4245f8, 0x424618 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_B[] =
{
    { L"Jam B", 0x424618, 0x424638, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects B", 0x424638, 0x424658 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_Start[] =
{
    { L"Jam Start", 0x424658, 0x424678, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects Start", 0x424678, 0x424698 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_L[] =
{
    { L"Jam L", 0x424698, 0x4246b8, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects L", 0x4246b8, 0x4246d8 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_R[] =
{
    { L"Jam R", 0x4246d8, 0x4246f8, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects R", 0x4246f8, 0x424718 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_Mirror[] =
{
    { L"Jam Mirror", 0x424718, 0x424738, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects Mirror", 0x424738, 0x424758 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_Gold[] =
{
    { L"Jam Gold", 0x68d44, 0x68d64, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects Gold", 0x68d64, 0x68d84 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_EditUnused[] =
{
    { L"Jam Edit", 0x68d84, 0x68da4, indexGGXAEGBASprites_Jam, 0x00 },
    { L"Effects Edit", 0x68da4, 0x68dc4 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_JamKuradoberi_SharedExtras[] =
{
    { L"Extra 1", 0x4456c0, 0x4456e0 },
    { L"Extra 2", 0x4456e0, 0x445700 },
    { L"Extra 3", 0x445700, 0x445720 },
    { L"Extra 4", 0x445720, 0x445740 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_A[] =
{
    { L"Baiken A", 0x482fe4, 0x483004, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_B[] =
{
    { L"Baiken B", 0x483024, 0x483044, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_Start[] =
{
    { L"Baiken Start", 0x483064, 0x483084, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_L[] =
{
    { L"Baiken L", 0x4830a4, 0x4830c4, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_R[] =
{
    { L"Baiken R", 0x4830e4, 0x483104, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_Mirror[] =
{
    { L"Baiken Mirror", 0x483124, 0x483144, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_Gold[] =
{
    { L"Baiken Gold", 0x68b44, 0x68b64, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_EditUnused[] =
{
    { L"Baiken Edit", 0x68b84, 0x68ba4, indexGGXAEGBASprites_Baiken, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Baiken_SharedExtras[] =
{
    { L"Extra 1", 0x494c68, 0x494c88 },
    { L"Extra 2", 0x494c88, 0x494ca8 },
    { L"Extra 3", 0x494ca8, 0x494cc8 },
    { L"Extra 4", 0x494cc8, 0x494ce8 },
    { L"Extra 5", 0x494ce8, 0x494d08 },
    { L"Extra 6", 0x494d08, 0x494d28 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_A[] =
{
    { L"Anji A", 0x4e707c, 0x4e709c, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects A", 0x4e709c, 0x4e70bc },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_B[] =
{
    { L"Anji B", 0x4e70bc, 0x4e70dc, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects B", 0x4e70dc, 0x4e70fc },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_Start[] =
{
    { L"Anji Start", 0x4e70fc, 0x4e711c, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects Start", 0x4e711c, 0x4e713c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_L[] =
{
    { L"Anji L", 0x4e713c, 0x4e715c, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects L", 0x4e715c, 0x4e717c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_R[] =
{
    { L"Anji R", 0x4e717c, 0x4e719c, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects R", 0x4e719c, 0x4e71bc },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_Mirror[] =
{
    { L"Anji Mirror", 0x4e71bc, 0x4e71dc, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects Mirror", 0x4e71dc, 0x4e71fc },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_Gold[] =
{
    { L"Anji Gold", 0x68a44, 0x68a64, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects Gold", 0x68a64, 0x68a84 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_EditUnused[] =
{
    { L"Anji Edit", 0x68a84, 0x68aa4, indexGGXAEGBASprites_Anji, 0x00 },
    { L"Effects Edit", 0x68aa4, 0x68ac4 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AnjiMito_SharedExtras[] =
{
    { L"Extra 1", 0x4faf88, 0x4fafa8 },
    { L"Extra 2", 0x4fafa8, 0x4fafc8 },
    { L"Extra 3", 0x4fafc8, 0x4fafe8 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_A[] =
{
    { L"Venom A", 0x52dc74, 0x52dc94, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_B[] =
{
    { L"Venom B", 0x52dcb4, 0x52dcd4, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_Start[] =
{
    { L"Venom Start", 0x52dcf4, 0x52dd14, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_L[] =
{
    { L"Venom L", 0x52dd34, 0x52dd54, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_R[] =
{
    { L"Venom R", 0x52dd74, 0x52dd94, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_Mirror[] =
{
    { L"Venom Mirror", 0x52ddb4, 0x52ddd4, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_Gold[] =
{
    { L"Venom Gold", 0x69144, 0x69164, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_EditUnused[] =
{
    { L"Venom Edit", 0x69184, 0x691a4, indexGGXAEGBASprites_Venom, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Venom_SharedExtras[] =
{
    { L"Extra 1", 0x53c894, 0x53c8b4 },
    { L"Extra 2", 0x53c8b4, 0x53c8d4 },
    { L"Extra 3", 0x53c8d4, 0x53c8f4 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_A[] =
{
    { L"Testament A", 0x5898a0, 0x5898c0, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects A", 0x5898c0, 0x5898e0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_B[] =
{
    { L"Testament B", 0x5898e0, 0x589900, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects B", 0x589900, 0x589920 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_Start[] =
{
    { L"Testament Start", 0x589920, 0x589940, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects Start", 0x589940, 0x589960 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_L[] =
{
    { L"Testament L", 0x589960, 0x589980, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects L", 0x589980, 0x5899a0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_R[] =
{
    { L"Testament R", 0x5899a0, 0x5899c0, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects R", 0x5899c0, 0x5899e0 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_Mirror[] =
{
    { L"Testament Mirror", 0x5899e0, 0x589a00, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects Mirror", 0x589a00, 0x589a20 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_Gold[] =
{
    { L"Testament Gold", 0x690c4, 0x690e4, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects Gold", 0x690e4, 0x69104 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_EditUnused[] =
{
    { L"Testament Edit", 0x69104, 0x69124, indexGGXAEGBASprites_Testament, 0x00 },
    { L"Effects Edit", 0x69124, 0x69144 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Testament_SharedExtras[] =
{
    { L"Extra 1", 0x5a5f8c, 0x5a5fac },
    { L"Extra 2", 0x5a5fac, 0x5a5fcc },
    { L"Extra 3", 0x5a5fcc, 0x5a5fec },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_A[] =
{
    { L"Axl A", 0x5da244, 0x5da264, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_B[] =
{
    { L"Axl B", 0x5da284, 0x5da2a4, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_Start[] =
{
    { L"Axl Start", 0x5da2c4, 0x5da2e4, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_L[] =
{
    { L"Axl L", 0x5da304, 0x5da324, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_R[] =
{
    { L"Axl R", 0x5da344, 0x5da364, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_Mirror[] =
{
    { L"Axl Mirror", 0x5da384, 0x5da3a4, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_Gold[] =
{
    { L"Axl Gold", 0x68ac4, 0x68ae4, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_EditUnused[] =
{
    { L"Axl Edit", 0x68b04, 0x68b24, indexGGXAEGBASprites_Axl, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_AxlLow_SharedExtras[] =
{
    { L"Extra 1", 0x5ec1f4, 0x5ec214 },
    { L"Extra 2", 0x5ec214, 0x5ec234 },
    { L"Extra 3", 0x5ec234, 0x5ec254 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_A[] =
{
    { L"Potemkin A", 0x663490, 0x6634b0, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_B[] =
{
    { L"Potemkin B", 0x6634d0, 0x6634f0, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_Start[] =
{
    { L"Potemkin Start", 0x663510, 0x663530, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_L[] =
{
    { L"Potemkin L", 0x663550, 0x663570, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_R[] =
{
    { L"Potemkin R", 0x663590, 0x6635b0, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_Mirror[] =
{
    { L"Potemkin Mirror", 0x6635d0, 0x6635f0, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_Gold[] =
{
    { L"Potemkin Gold", 0x68fc4, 0x68fe4, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_EditUnused[] =
{
    { L"Potemkin Edit", 0x69004, 0x69024, indexGGXAEGBASprites_Potemkin, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Potemkin_SharedExtras[] =
{
    { L"Extra 1", 0x6736ec, 0x67370c },
    { L"Extra 2", 0x67370c, 0x67372c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_A[] =
{
    { L"Dizzy A", 0x6c9a24, 0x6c9a44, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects A", 0x6c9a44, 0x6c9a64, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_B[] =
{
    { L"Dizzy B", 0x6c9a64, 0x6c9a84, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects B", 0x6c9a84, 0x6c9aa4, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_Start[] =
{
    { L"Dizzy Start", 0x6c9aa4, 0x6c9ac4, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects Start", 0x6c9ac4, 0x6c9ae4, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_L[] =
{
    { L"Dizzy L", 0x6c9ae4, 0x6c9b04, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects L", 0x6c9b04, 0x6c9b24, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_R[] =
{
    { L"Dizzy R", 0x6c9b24, 0x6c9b44, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects R", 0x6c9b44, 0x6c9b64, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_Mirror[] =
{
    { L"Dizzy Mirror", 0x6c9b64, 0x6c9b84, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects Mirror", 0x6c9b84, 0x6c9ba4, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_Gold[] =
{
    { L"Dizzy Gold", 0x68c44, 0x68c64, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects Gold", 0x68c64, 0x68c84, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_EditUnused[] =
{
    { L"Dizzy Edit", 0x68c84, 0x68ca4, indexGGXAEGBASprites_Dizzy, 0x00, &pairNext },
    { L"Effects Edit", 0x68ca4, 0x68cc4, indexGGXAEGBASprites_Dizzy, 0x01 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Dizzy_SharedExtras[] =
{
    { L"Extra 1", 0x6e24dc, 0x6e24fc },
    { L"Extra 2", 0x6e24fc, 0x6e251c },
    { L"Extra 3", 0x6e251c, 0x6e253c },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_A[] =
{
    { L"Sol A", 0x72a6a4, 0x72a6c4, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_B[] =
{
    { L"Sol B", 0x72a6e4, 0x72a704, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_Start[] =
{
    { L"Sol Start", 0x72a724, 0x72a744, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_L[] =
{
    { L"Sol L", 0x72a764, 0x72a784, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_R[] =
{
    { L"Sol R", 0x72a7a4, 0x72a7c4, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_Mirror[] =
{
    { L"Sol Mirror", 0x72a7e4, 0x72a804, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_Gold[] =
{
    { L"Sol Gold", 0x69044, 0x69064, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_EditUnused[] =
{
    { L"Sol Edit", 0x69084, 0x690a4, indexGGXAEGBASprites_Sol, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_SolBadguy_SharedExtras[] =
{
    { L"Extra 1", 0x742034, 0x742054 },
    { L"Extra 2", 0x742054, 0x742074 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_MiscEffects_CharacterPalettes[] =
{
    { L"Burning",   0x69e84, 0x69ea4 },
    { L"Shocked",   0x69ea4, 0x69ec4 },
    { L"White",     0x69ec4, 0x69ee4 },
    { L"Black",     0x69ee4, 0x69f04 },
    { L"Poisoned",  0x69f04, 0x69f24 },
    { L"Blue",      0x69f24, 0x69f44 },
    { L"Red",       0x69f44, 0x69f64 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_HUDandText_Bars[] =
{
    { L"Health/Meters and Win Icon",    0x48fb4, 0x48fd4, indexGGXAEGBASprites_Bonus, 0x2d, &pairNext3Palettes },
    { L"Health Meter (Damaged)",        0x48fd4, 0x48ff4, indexGGXAEGBASprites_Bonus, 0x2c },
    { L"Beat Count",                    0x48794, 0x487b4, indexGGXAEGBASprites_Bonus, 0x2b },
    { L"Timer and Normal Text",         0x672f8, 0x67318, indexGGXAEGBASprites_Bonus, 0x2f },
    { L"Normal Text (Dark)",            0x67318, 0x67338, indexGGXAEGBASprites_Bonus, 0x2e },
    { L"Normal Text (Bright)",          0x67338, 0x67358, indexGGXAEGBASprites_Bonus, 0x2e },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_HUDandText_Portraits[] =
{
    { L"Sol",       0x49014, 0x49034, indexGGXAEGBASprites_Bonus, 0x3c },
    { L"Ky",        0x490f4, 0x49114, indexGGXAEGBASprites_Bonus, 0x38 },
    { L"May",       0x491d4, 0x491f4, indexGGXAEGBASprites_Bonus, 0x39 },
    { L"Millia",    0x492b4, 0x492d4, indexGGXAEGBASprites_Bonus, 0x3a },
    { L"Zato-ONE",  0x49394, 0x493b4, indexGGXAEGBASprites_Bonus, 0x3f },
    { L"Potemkin",  0x49474, 0x49494, indexGGXAEGBASprites_Bonus, 0x3b },
    { L"Chipp",     0x49554, 0x49574, indexGGXAEGBASprites_Bonus, 0x33 },
    { L"Faust",     0x49634, 0x49654, indexGGXAEGBASprites_Bonus, 0x35 },
    { L"Baiken",    0x49714, 0x49734, indexGGXAEGBASprites_Bonus, 0x32 },
    { L"Jam",       0x497f4, 0x49814, indexGGXAEGBASprites_Bonus, 0x36 },
    { L"Johnny",    0x498d4, 0x498f4, indexGGXAEGBASprites_Bonus, 0x37 },
    { L"Axl",       0x499b4, 0x499d4, indexGGXAEGBASprites_Bonus, 0x31 },
    { L"Anji",      0x49a94, 0x49ab4, indexGGXAEGBASprites_Bonus, 0x30 },
    { L"Venom",     0x49b74, 0x49b94, indexGGXAEGBASprites_Bonus, 0x3e },
    { L"Testament", 0x49c54, 0x49c74, indexGGXAEGBASprites_Bonus, 0x3d },
    { L"Dizzy",     0x49d34, 0x49d54, indexGGXAEGBASprites_Bonus, 0x34 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_HUDandText_PreRoundStuff[] =
{
    { L"HEAVEN",            0x3ef90, 0x3efb0, indexGGXAEGBASprites_Bonus, 0x43, &pairNextAndNext },
    { L"OR",                0x3f264, 0x3f284, indexGGXAEGBASprites_Bonus, 0x48 },
    { L"HELL",              0x3f3a2, 0x3f3c2, indexGGXAEGBASprites_Bonus, 0x44 },
    { L"DUEL",              0x3f6bc, 0x3f6dc, indexGGXAEGBASprites_Bonus, 0x41 },
    { L"DUEL COUNT",        0x3f8e8, 0x3f908, indexGGXAEGBASprites_Bonus, 0x40 },
    { L"FINAL",             0x3fe64, 0x3fe84, indexGGXAEGBASprites_Bonus, 0x42 },
    { L"Worded DUEL COUNT", 0x402d0, 0x402f0, indexGGXAEGBASprites_Bonus, 0x4d },
    { L"LET'S",             0x44734, 0x44754, indexGGXAEGBASprites_Bonus, 0x46, &pairNextAndNext },
    { L"ROCK",              0x44954, 0x44974, indexGGXAEGBASprites_Bonus, 0x49 },
    { L"LET'S ROCK Extra",  0x44514, 0x44534, indexGGXAEGBASprites_Bonus, 0x45 },
    { L"SLASH",             0x45174, 0x45194, indexGGXAEGBASprites_Bonus, 0x4a },
    { L"TIME UP",           0x46194, 0x461b4, indexGGXAEGBASprites_Bonus, 0x4b },
    { L"WIN",               0x47cd4, 0x47cf4, indexGGXAEGBASprites_Bonus, 0x4c },
    { L"LOSE",              0x480f4, 0x48114, indexGGXAEGBASprites_Bonus, 0x47 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_CharacterSelect_LargePortraits[] =
{
    { L"Anji",      0xf8e58, 0xf8e78, indexGGXAEGBASprites_Bonus, 0x11 },
    { L"Axl",       0xf99fc, 0xf9a1c, indexGGXAEGBASprites_Bonus, 0x12 },
    { L"Baiken",    0xfa4ac, 0xfa4cc, indexGGXAEGBASprites_Bonus, 0x13 },
    { L"Chipp",     0xfb054, 0xfb074, indexGGXAEGBASprites_Bonus, 0x14 },
    { L"Dizzy",     0xfbb20, 0xfbb40, indexGGXAEGBASprites_Bonus, 0x15 },
    { L"Faust",     0xfc758, 0xfc778, indexGGXAEGBASprites_Bonus, 0x16 },
    { L"Jam",       0xfd32c, 0xfd34c, indexGGXAEGBASprites_Bonus, 0x17 },
    { L"Johnny",    0xfde18, 0xfde38, indexGGXAEGBASprites_Bonus, 0x17 },
    { L"Ky",        0xfe98c, 0xfe9ac, indexGGXAEGBASprites_Bonus, 0x19 },
    { L"May",       0x1001f4, 0x100214, indexGGXAEGBASprites_Bonus, 0x1a },
    { L"Millia",    0xff630, 0xff650, indexGGXAEGBASprites_Bonus, 0x1b },
    { L"Potemkin",  0x100cd4, 0x100cf4, indexGGXAEGBASprites_Bonus, 0x1c },
    { L"Sol",       0x101b34, 0x101b54, indexGGXAEGBASprites_Bonus, 0x1d },
    { L"Testament", 0x102764, 0x102784, indexGGXAEGBASprites_Bonus, 0x1e },
    { L"Venom",     0x10333c, 0x10335c, indexGGXAEGBASprites_Bonus, 0x1f },
    { L"Zato-ONE",  0x103d2c, 0x103d4c, indexGGXAEGBASprites_Bonus, 0x20 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_CharacterSelect_SelectPortraits[] =
{
    { L"Character Set 1",           0xf6ed0, 0xf6ef0, indexGGXAEGBASprites_Bonus, 0x27 },
    { L"Character Set 1 (Grayed)",  0xf6ef0, 0xf6f10, indexGGXAEGBASprites_Bonus, 0x27 },
    { L"Character Set 2",           0xf77d0, 0xf77f0, indexGGXAEGBASprites_Bonus, 0x28 },
    { L"Character Set 2 (Grayed)",  0xf77f0, 0xf7810, indexGGXAEGBASprites_Bonus, 0x28 },
    { L"Character Set 3",           0xf7c50, 0xf7c70, indexGGXAEGBASprites_Bonus, 0x29 },
    { L"Character Set 3 (Grayed)",  0xf7c70, 0xf7c90, indexGGXAEGBASprites_Bonus, 0x29 },
    { L"Character Set 4",           0xf8310, 0xf8330, indexGGXAEGBASprites_Bonus, 0x2a },
    { L"Character Set 4 (Grayed)",  0xf8330, 0xf8350, indexGGXAEGBASprites_Bonus, 0x2a },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_CharacterSelect_CharacterNames[] =
{
    { L"Anji",      0x104910, 0x104930, indexGGXAEGBASprites_Bonus, 0x01 },
    { L"Axl",       0x105330, 0x105350, indexGGXAEGBASprites_Bonus, 0x02 },
    { L"Baiken",    0x105d50, 0x105d70, indexGGXAEGBASprites_Bonus, 0x03 },
    { L"Chipp",     0x106770, 0x106790, indexGGXAEGBASprites_Bonus, 0x04 },
    { L"Dizzy",     0x107190, 0x1071b0, indexGGXAEGBASprites_Bonus, 0x05 },
    { L"Faust",     0x107bb0, 0x107bd0, indexGGXAEGBASprites_Bonus, 0x06 },
    { L"Jam",       0x1085d0, 0x1085f0, indexGGXAEGBASprites_Bonus, 0x07 },
    { L"Johnny",    0x108ff0, 0x109010, indexGGXAEGBASprites_Bonus, 0x08 },
    { L"Ky",        0x109a10, 0x109a30, indexGGXAEGBASprites_Bonus, 0x09 },
    { L"May",       0x10ae50, 0x10ae70, indexGGXAEGBASprites_Bonus, 0x0a },
    { L"Millia",    0x10a430, 0x10a450, indexGGXAEGBASprites_Bonus, 0x0b },
    { L"Potemkin",  0x10b870, 0x10b890, indexGGXAEGBASprites_Bonus, 0x0c },
    { L"Sol",       0x10c290, 0x10c2b0, indexGGXAEGBASprites_Bonus, 0x0d },
    { L"Testament", 0x10ccb0, 0x10ccd0, indexGGXAEGBASprites_Bonus, 0x0e },
    { L"Venom",     0x10d6d0, 0x10d6f0, indexGGXAEGBASprites_Bonus, 0x0f },
    { L"Zato-ONE",  0x10e0f0, 0x10e110, indexGGXAEGBASprites_Bonus, 0x10 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_CharacterSelect_Background[] =
{
    { L"Background", 0xf53f8, 0xf5418, indexGGXAEGBASprites_Bonus, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_CharacterSelect_SelectCursors[] =
{
    { L"1P", 0xf5a52, 0xf5a72, indexGGXAEGBASprites_Bonus, 0x25 },
    { L"2P", 0xf5a72, 0xf5a92, indexGGXAEGBASprites_Bonus, 0x26 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_CharacterSelect_PlaystyleSelect[] =
{
    { L"Normal Mode",       0xf5b50, 0xf5b70, indexGGXAEGBASprites_Bonus, 0x23, &pairNextFlipped3 },
    { L"Extra Mode",        0xf5b70, 0xf5b90, indexGGXAEGBASprites_Bonus, 0x21, &pairNextFlipped2 },
    { L"G.G. Mode",         0xf5b90, 0xf5bb0, indexGGXAEGBASprites_Bonus, 0x22, &pairNextFlipped },
    { L"Unselected Modes",  0xf5bd0, 0xf5bf0, indexGGXAEGBASprites_Bonus, 0x24 },
    { L"Selected Modes",    0xf5bf0, 0xf5c10, indexGGXAEGBASprites_Bonus, 0x24 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_VSScreen_CharacterPortraits[] =
{
    { L"Anji",      0xa4514, 0xa4534, indexGGXAEGBASprites_Bonus, 0x58 },
    { L"Faust",     0xa4a24, 0xa4a44, indexGGXAEGBASprites_Bonus, 0x5d },
    { L"Millia",    0xa4ee0, 0xa4f00, indexGGXAEGBASprites_Bonus, 0x62 },
    { L"Johnny",    0xa51b4, 0xa51d4, indexGGXAEGBASprites_Bonus, 0x5f },
    { L"Potemkin",  0xa5698, 0xa56b8, indexGGXAEGBASprites_Bonus, 0x63 },
    { L"Ky",        0xa602c, 0xa604c, indexGGXAEGBASprites_Bonus, 0x60 },
    { L"Testament", 0xa6610, 0xa6630, indexGGXAEGBASprites_Bonus, 0x65 },
    { L"Dizzy",     0xa6934, 0xa6954, indexGGXAEGBASprites_Bonus, 0x5c },
    { L"Zato-ONE",  0xa7398, 0xa73b8, indexGGXAEGBASprites_Bonus, 0x67 },
    { L"Venom",     0xa7adc, 0xa7afc, indexGGXAEGBASprites_Bonus, 0x66 },
    { L"Jam",       0xa8088, 0xa80a8, indexGGXAEGBASprites_Bonus, 0x5e },
    { L"Chipp",     0xa85a0, 0xa85c0, indexGGXAEGBASprites_Bonus, 0x5b },
    { L"Sol",       0xa89f4, 0xa8a14, indexGGXAEGBASprites_Bonus, 0x64 },
    { L"May",       0xa8fa8, 0xa8fc8, indexGGXAEGBASprites_Bonus, 0x61 },
    { L"Baiken",    0xa9648, 0xa9668, indexGGXAEGBASprites_Bonus, 0x5a },
    { L"Axl",       0xa9b38, 0xa9b58, indexGGXAEGBASprites_Bonus, 0x59 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_VSScreen_TextandExtras[] =
{
    { L"Character Info Background", 0x81f18, 0x81f38, indexGGXAEGBASprites_Bonus, 0x69 },
    { L"Character Inputs",          0x81794, 0x817b4, indexGGXAEGBASprites_Bonus, 0x6a },
    { L"GUILTY GEAR",               0x82c24, 0x82c44, indexGGXAEGBASprites_Bonus, 0x6e, &pairNext },
    { L"Arcade Mode Character Names", 0x83524, 0x83544, indexGGXAEGBASprites_Bonus, 0x68 },
    { L"Tag/3V3 Character Names",   0xf21b8, 0xf21d8, indexGGXAEGBASprites_Bonus, 0x6f },
    { L"VS",                        0xdf7ec, 0xdf80c, indexGGXAEGBASprites_Bonus, 0x71, &pairNext },
    { L"VS Complete",               0xdfa94, 0xdfab4, indexGGXAEGBASprites_Bonus, 0x70 },
    { L"Character Portraits",       0xdfdf4, 0xdfe14, indexGGXAEGBASprites_Bonus, 0x6b },
    { L"COMING STAGE",              0x112ccc, 0x112cec, indexGGXAEGBASprites_Bonus, 0x6c },
    { L"good luck",                 0x11554c, 0x11556c, indexGGXAEGBASprites_Bonus, 0x6d },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_VictoryLoseScreen_Background[] =
{
    { L"Background",                0x982f0, 0x98310, indexGGXAEGBASprites_Bonus, 0x51 },
    { L"Winner Name Transition",    0x99aa0, 0x99ac0, indexGGXAEGBASprites_Bonus, 0x53 },
    { L"Character Names",           0x99bf4, 0x99c14, indexGGXAEGBASprites_Bonus, 0x52 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_VictoryLoseScreen_CountdownRing[] =
{
    { L"Numbers and continue text", 0xbeab4, 0xbead4, indexGGXAEGBASprites_Bonus, 0x54 },
    { L"Countdown 1/13", 0xbe474, 0xbe494, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 2/13", 0xbe494, 0xbe4b4, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 3/13", 0xbe4b4, 0xbe4d4, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 4/13", 0xbe4d4, 0xbe4f4, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 5/13", 0xbe4f4, 0xbe514, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 6/13", 0xbe514, 0xbe534, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 7/13", 0xbe534, 0xbe554, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 8/13", 0xbe554, 0xbe574, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 9/13", 0xbe574, 0xbe594, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 10/13", 0xbe594, 0xbe5b4, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 11/13", 0xbe5b4, 0xbe5d4, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 12/13", 0xbe5d4, 0xbe5f4, indexGGXAEGBASprites_Bonus, 0x55 },
    { L"Countdown 13/13", 0xbe5f4, 0xbe614, indexGGXAEGBASprites_Bonus, 0x55 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_VictoryLoseScreen_GameOverBackground[] =
{
    { L"Background 1/4", 0x7e3314, 0x7e3334, indexGGXAEGBASprites_Bonus, 0x56 },
    { L"Background 2/4", 0x7e3334, 0x7e3354, indexGGXAEGBASprites_Bonus, 0x56 },
    { L"Background 3/4", 0x7e3354, 0x7e3374, indexGGXAEGBASprites_Bonus, 0x56 },
    { L"Background 4/4", 0x7e3374, 0x7e3394, indexGGXAEGBASprites_Bonus, 0x56 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_VictoryLoseScreen_Text[] =
{
    { L"GAME OVER/\"see you again\"",   0x7a0e0, 0x7a100, indexGGXAEGBASprites_Bonus, 0x57 },
    { L"Text Transition",               0x7a82c, 0x7a84c, indexGGXAEGBASprites_Bonus, 0x57 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Paris[] =
{
    { L"Paris", 0x4aca8, 0x4acc8, indexGGXAEGBASprites_Stages, 0x17 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_London[] =
{
    { L"London 1/4", 0x506e0, 0x50700, indexGGXAEGBASprites_Stages, 0x0c, &pairFullyLinkedNode },
    { L"London 2/4", 0x50700, 0x50720, indexGGXAEGBASprites_Stages, 0x0d },
    { L"London 3/4", 0x50720, 0x50740, indexGGXAEGBASprites_Stages, 0x0e },
    { L"London 4/4", 0x50740, 0x50760, indexGGXAEGBASprites_Stages, 0x0f },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Colony[] =
{
    { L"Colony 1/4", 0x4d648, 0x4d668, indexGGXAEGBASprites_Stages, 0x01, &pairFullyLinkedNode },
    { L"Colony 2/4", 0x4d668, 0x4d688, indexGGXAEGBASprites_Stages, 0x02 },
    { L"Colony 3/4", 0x4d688, 0x4d6a8, indexGGXAEGBASprites_Stages, 0x03 },
    { L"Colony 4/4", 0x4d6a8, 0x4d6c8, indexGGXAEGBASprites_Stages, 0x04 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Russia[] =
{
    { L"Russia 1/4", 0x53298, 0x532b8, indexGGXAEGBASprites_Stages, 0x18, &pairFullyLinkedNode },
    { L"Russia 2/4", 0x532b8, 0x532d8, indexGGXAEGBASprites_Stages, 0x19 },
    { L"Russia 3/4", 0x532d8, 0x532f8, indexGGXAEGBASprites_Stages, 0x1a },
    { L"Russia 4/4", 0x532f8, 0x53318, indexGGXAEGBASprites_Stages, 0x1b },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_MayShip[] =
{
    { L"May Ship 1/4", 0x55f94, 0x55fb4, indexGGXAEGBASprites_Stages, 0x10, &pairFullyLinkedNode },
    { L"May Ship 2/4", 0x55fb4, 0x55fd4, indexGGXAEGBASprites_Stages, 0x11 },
    { L"May Ship 3/4", 0x55fd4, 0x55ff4, indexGGXAEGBASprites_Stages, 0x12 },
    { L"May Ship 4/4", 0x55ff4, 0x56014, indexGGXAEGBASprites_Stages, 0x13 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_China[] =
{
    { L"China", 0x58bcc, 0x58bec, indexGGXAEGBASprites_Stages, 0x00 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Zepp[] =
{
    { L"Zepp 1/2", 0x5b918, 0x5b938, indexGGXAEGBASprites_Stages, 0x1c, &pairFullyLinkedNode },
    { L"Zepp 2/2", 0x5b938, 0x5b958, indexGGXAEGBASprites_Stages, 0x1d },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Nirvana[] =
{
    { L"Nirvana 1/3", 0x5eb8c, 0x5ebac, indexGGXAEGBASprites_Stages, 0x14, &pairFullyLinkedNode },
    { L"Nirvana 2/3", 0x5ebac, 0x5ebcc, indexGGXAEGBASprites_Stages, 0x15 },
    { L"Nirvana 3/3", 0x5ebcc, 0x5ebec, indexGGXAEGBASprites_Stages, 0x16 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Hell[] =
{
    { L"Hell 1/3", 0x61584, 0x615a4, indexGGXAEGBASprites_Stages, 0x09, &pairFullyLinkedNode },
    { L"Hell 2/3", 0x615a4, 0x615c4, indexGGXAEGBASprites_Stages, 0x0a },
    { L"Hell 3/3", 0x615c4, 0x615e4, indexGGXAEGBASprites_Stages, 0x0b },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_Stages_Grove[] =
{
    { L"Grove 1/4", 0x63e2c, 0x63e4c, indexGGXAEGBASprites_Stages, 0x05, &pairFullyLinkedNode },
    { L"Grove 2/4", 0x63e4c, 0x63e6c, indexGGXAEGBASprites_Stages, 0x06 },
    { L"Grove 3/4", 0x63e6c, 0x63e8c, indexGGXAEGBASprites_Stages, 0x07 },
    { L"Grove 4/4", 0x63e8c, 0x63eac, indexGGXAEGBASprites_Stages, 0x08 },
};

const sGame_PaletteDataset GuiltyGearXAE_GBA_TitleScreen_Palettes[] =
{
    { L"Sammy",             0x7e914, 0x7e934, indexGGXAEGBASprites_Bonus, 0x4f },
    { L"Arc System Works",  0x7f4d8, 0x7f4f8, indexGGXAEGBASprites_Bonus, 0x4e },
    { L"Title Screen",      0x6a24c, 0x6a44c, indexGGXAEGBASprites_Bonus, 0x50 },
};

const sDescTreeNode GuiltyGearXAE_GBA_KyKiske_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_A, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_B, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_Start, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_L, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_R, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_May_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_A, ARRAYSIZE(GuiltyGearXAE_GBA_May_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_B, ARRAYSIZE(GuiltyGearXAE_GBA_May_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_Start, ARRAYSIZE(GuiltyGearXAE_GBA_May_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_L, ARRAYSIZE(GuiltyGearXAE_GBA_May_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_R, ARRAYSIZE(GuiltyGearXAE_GBA_May_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_May_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_May_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_May_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_May_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_MilliaRage_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_A, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_B, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_Start, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_L, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_R, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_ZatoONE_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_A, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_B, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_Start, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_L, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_R, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_EditUnused) },
    { L"Shared Effects", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_SharedEffects, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_SharedEffects) },
};

const sDescTreeNode GuiltyGearXAE_GBA_ChippZanuff_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_A, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_B, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_Start, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_L, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_R, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Faust_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_A, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_B, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_L, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_R, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Johnny_COLLECTION[] =
{
    { L"A ", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_A, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_A) },
    { L"B ", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_B, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_B) },
    { L"Start ", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_Start) },
    { L"L ", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_L, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_L) },
    { L"R ", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_R, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_R) },
    { L"Mirror ", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_JamKuradoberi_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_A, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_B, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_Start, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_L, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_R, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Baiken_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_A, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_B, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_L, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_R, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_AnjiMito_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_A, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_B, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_Start, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_L, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_R, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Venom_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_A, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_B, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_L, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_R, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Testament_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_A, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_B, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_L, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_R, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_AxlLow_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_A, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_B, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_Start, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_L, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_R, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Potemkin_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_A, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_B, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_L, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_R, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Dizzy_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_A, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_B, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_Start, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_L, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_R, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_SolBadguy_COLLECTION[] =
{
    { L"A", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_A, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_A) },
    { L"B", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_B, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_B) },
    { L"Start", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_Start, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_Start) },
    { L"L", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_L, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_L) },
    { L"R", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_R, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_R) },
    { L"Mirror", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_Mirror, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_Mirror) },
    { L"Gold", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_Gold, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_Gold) },
    { L"Edit (Unused)", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_EditUnused, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_EditUnused) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_SharedExtras, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_SharedExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_MiscEffects_COLLECTION[] =
{
    { L"Character Palettes", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MiscEffects_CharacterPalettes, ARRAYSIZE(GuiltyGearXAE_GBA_MiscEffects_CharacterPalettes) },
};

const sDescTreeNode GuiltyGearXAE_GBA_HUDandText_COLLECTION[] =
{
    { L"Bars", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_HUDandText_Bars, ARRAYSIZE(GuiltyGearXAE_GBA_HUDandText_Bars) },
    { L"Portraits", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_HUDandText_Portraits, ARRAYSIZE(GuiltyGearXAE_GBA_HUDandText_Portraits) },
    { L"Pre-Round Stuff", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_HUDandText_PreRoundStuff, ARRAYSIZE(GuiltyGearXAE_GBA_HUDandText_PreRoundStuff) },
};

const sDescTreeNode GuiltyGearXAE_GBA_CharacterSelect_COLLECTION[] =
{
    { L"Large Portraits", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_LargePortraits, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_LargePortraits) },
    { L"Select Portraits", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_SelectPortraits, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_SelectPortraits) },
    { L"Character Names", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_CharacterNames, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_CharacterNames) },
    { L"Background", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_Background, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_Background) },
    { L"Select Cursors", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_SelectCursors, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_SelectCursors) },
    { L"Playstyle Select", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_PlaystyleSelect, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_PlaystyleSelect) },
};

const sDescTreeNode GuiltyGearXAE_GBA_VSScreen_COLLECTION[] =
{
    { L"Character Portraits", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VSScreen_CharacterPortraits, ARRAYSIZE(GuiltyGearXAE_GBA_VSScreen_CharacterPortraits) },
    { L"Text and Extras", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VSScreen_TextandExtras, ARRAYSIZE(GuiltyGearXAE_GBA_VSScreen_TextandExtras) },
};

const sDescTreeNode GuiltyGearXAE_GBA_VictoryLoseScreen_COLLECTION[] =
{
    { L"Background", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VictoryLoseScreen_Background, ARRAYSIZE(GuiltyGearXAE_GBA_VictoryLoseScreen_Background) },
    { L"Countdown Ring", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VictoryLoseScreen_CountdownRing, ARRAYSIZE(GuiltyGearXAE_GBA_VictoryLoseScreen_CountdownRing) },
    { L"Game Over Background", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VictoryLoseScreen_GameOverBackground, ARRAYSIZE(GuiltyGearXAE_GBA_VictoryLoseScreen_GameOverBackground) },
    { L"Text", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VictoryLoseScreen_Text, ARRAYSIZE(GuiltyGearXAE_GBA_VictoryLoseScreen_Text) },
};

const sDescTreeNode GuiltyGearXAE_GBA_Stages_COLLECTION[] =
{
    { L"Paris", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Paris, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Paris) },
    { L"London", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_London, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_London) },
    { L"Colony", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Colony, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Colony) },
    { L"Russia", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Russia, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Russia) },
    { L"May Ship", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_MayShip, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_MayShip) },
    { L"China", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_China, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_China) },
    { L"Zepp", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Zepp, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Zepp) },
    { L"Nirvana", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Nirvana, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Nirvana) },
    { L"Hell", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Hell, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Hell) },
    { L"Grove", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_Grove, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_Grove) },
};

const sDescTreeNode GuiltyGearXAE_GBA_TitleScreen_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_TitleScreen_Palettes, ARRAYSIZE(GuiltyGearXAE_GBA_TitleScreen_Palettes) },
};

const sDescTreeNode GuiltyGearXAE_GBA_UNITS[] =
{
    { L"Ky Kiske", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_KyKiske_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_KyKiske_COLLECTION) },
    { L"May", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_May_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_May_COLLECTION) },
    { L"Millia Rage", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MilliaRage_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_MilliaRage_COLLECTION) },
    { L"Zato-ONE", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ZatoONE_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_ZatoONE_COLLECTION) },
    { L"Chipp Zanuff", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_ChippZanuff_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_ChippZanuff_COLLECTION) },
    { L"Faust", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Faust_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Faust_COLLECTION) },
    { L"Johnny", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Johnny_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Johnny_COLLECTION) },
    { L"Jam Kuradoberi", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_JamKuradoberi_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_JamKuradoberi_COLLECTION) },
    { L"Baiken", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Baiken_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Baiken_COLLECTION) },
    { L"Anji Mito", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AnjiMito_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_AnjiMito_COLLECTION) },
    { L"Venom", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Venom_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Venom_COLLECTION) },
    { L"Testament", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Testament_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Testament_COLLECTION) },
    { L"Axl Low", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_AxlLow_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_AxlLow_COLLECTION) },
    { L"Potemkin", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Potemkin_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Potemkin_COLLECTION) },
    { L"Dizzy", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Dizzy_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Dizzy_COLLECTION) },
    { L"Sol Badguy", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_SolBadguy_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_SolBadguy_COLLECTION) },

    { L"Misc. Effects", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_MiscEffects_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_MiscEffects_COLLECTION) },
    { L"HUD and Text", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_HUDandText_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_HUDandText_COLLECTION) },
    { L"Character Select", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_CharacterSelect_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_CharacterSelect_COLLECTION) },
    { L"VS Screen", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VSScreen_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_VSScreen_COLLECTION) },
    { L"Victory/Lose Screen", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_VictoryLoseScreen_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_VictoryLoseScreen_COLLECTION) },
    { L"Stages", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_Stages_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_Stages_COLLECTION) },
    { L"Title Screen", DESC_NODETYPE_TREE, (void*)GuiltyGearXAE_GBA_TitleScreen_COLLECTION, ARRAYSIZE(GuiltyGearXAE_GBA_TitleScreen_COLLECTION) },
};
