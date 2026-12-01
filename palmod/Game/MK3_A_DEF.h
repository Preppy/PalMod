#pragma once

const std::vector<uint16_t> MK3_A_IMGIDS_USED =
{
    indexMK2ASprites_ShaoKahn,          // 0x7a

    indexUMK3ArcadeSprites_Sonya,       // 0xdb
    indexUMK3ArcadeSprites_Jax,         // 0xdc
    indexUMK3ArcadeSprites_Nightwolf,   // 0xdd

    indexUMK3ArcadeSprites_Kano,        // 0xe0
    indexUMK3ArcadeSprites_SubZero,     // 0xe1
    indexUMK3ArcadeSprites_Sektor,      // 0xe2
    indexUMK3ArcadeSprites_Sindel,      // 0xe3
    indexUMK3ArcadeSprites_Stryker,     // 0xe4
    indexUMK3ArcadeSprites_Cyrax,       // 0xe5
    indexUMK3ArcadeSprites_KungLao,     // 0xe6
    indexUMK3ArcadeSprites_Kabal,       // 0xe7
    indexUMK3ArcadeSprites_Sheeva,      // 0xe8
    indexUMK3ArcadeSprites_ShangTsung,  // 0xe9
    indexUMK3ArcadeSprites_LiuKang,     // 0xea
    indexUMK3ArcadeSprites_Smoke,       // 0xeb

    indexUMK3ArcadeSprites_Motaro,      // 0xf0

    indexUMK3ArcadeSprites_Stages,      // 0xf4
    indexUMK3ArcadeSprites_Bonus,       // 0xf5

    indexMK3ArcadeSprites_Stages,       // 0x118
    indexMK3ArcadeSprites_Bonus,        // 0x119
};

const sGame_PaletteDataset MK3_A_54_ShangTsung_P1[] =
{
    { L"Shang Tsung P1", 0x93e7a, 0x93efa, indexUMK3ArcadeSprites_ShangTsung, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_ShangTsung_P2[] =
{
    { L"Shang Tsung P2", 0x93efc, 0x93f7c, indexUMK3ArcadeSprites_ShangTsung, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_ShangTsung_Morphs[] =
{
    { L"Sub-Zero", 0x94042, 0x940c2, indexUMK3ArcadeSprites_ShangTsung, 0x10 },
    { L"Sindel", 0x940c4, 0x94140, indexUMK3ArcadeSprites_ShangTsung, 0x11 },
    { L"Robots", 0x94142, 0x941c2, indexUMK3ArcadeSprites_ShangTsung, 0x12 },
    { L"Stryker", 0x941c4, 0x94244, indexUMK3ArcadeSprites_ShangTsung, 0x13 },
    { L"Kung Lao", 0x94246, 0x942c0, indexUMK3ArcadeSprites_ShangTsung, 0x14 },
    { L"Kano", 0x942c2, 0x94342, indexUMK3ArcadeSprites_ShangTsung, 0x15 },
    { L"Jax", 0x94344, 0x943c4, indexUMK3ArcadeSprites_ShangTsung, 0x16 },
    { L"Nightwolf", 0x943c6, 0x94442, indexUMK3ArcadeSprites_ShangTsung, 0x17 },
    { L"Sonya", 0x94444, 0x944c2, indexUMK3ArcadeSprites_ShangTsung, 0x18 },
    { L"Kabal", 0x944c4, 0x94544, indexUMK3ArcadeSprites_ShangTsung, 0x19 },
    { L"Sheeva", 0x94546, 0x945c4, indexUMK3ArcadeSprites_ShangTsung, 0x1a },
    { L"Liu Kang", 0x945c6, 0x94646, indexUMK3ArcadeSprites_ShangTsung, 0x1b },
};

const sGame_PaletteDataset MK3_A_54_ShangTsung_Extras[] =
{
    { L"Gibs", 0x9a7da, 0x9a858, indexUMK3ArcadeSprites_ShangTsung, 0x01 },
    { L"Babality", 0x9b48c, 0x9b4cc, indexUMK3ArcadeSprites_ShangTsung, 0x02 },
    { L"Animality", 0x9c4a2, 0x9c4b2, indexUMK3ArcadeSprites_ShangTsung, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Sindel_P1[] =
{
    { L"Sindel P1", 0x933da, 0x93458, indexUMK3ArcadeSprites_Sindel, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Sindel_P2[] =
{
    { L"Sindel P2", 0x4c504, 0x4c582, indexUMK3ArcadeSprites_Sindel, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Sindel_Extras[] =
{
    { L"Gibs", 0x9a3cc, 0x9a44a, indexUMK3ArcadeSprites_Sindel, 0x01 },
    { L"Babality", 0x9b280, 0x9b2c0, indexUMK3ArcadeSprites_Sindel, 0x02 },
    { L"Animality", 0x9c4c6, 0x9c4d6, indexUMK3ArcadeSprites_Sindel, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Jax_P1[] =
{
    { L"Jax P1", 0x92e9a, 0x92f1a, indexUMK3ArcadeSprites_Jax, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Jax_P2[] =
{
    { L"Jax P2", 0x92f1c, 0x92f9c, indexUMK3ArcadeSprites_Jax, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Jax_Extras[] =
{
    { L"Gibs P1", 0x9a246, 0x9a2c4, indexUMK3ArcadeSprites_Jax, 0x01 },
    { L"Gibs P2", 0x34db8, 0x34e36, indexUMK3ArcadeSprites_Jax, 0x01 },
    { L"Babality", 0x9b388, 0x9b3c4, indexUMK3ArcadeSprites_Jax, 0x02 },
    { L"Animality", 0x9c448, 0x9c458, indexUMK3ArcadeSprites_Jax, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Kano_P1[] =
{
    { L"Kano P1", 0x92bbe, 0x92c3e, indexUMK3ArcadeSprites_Kano, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Kano_P2[] =
{
    { L"Kano P2", 0x92c40, 0x92cc0, indexUMK3ArcadeSprites_Kano, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Kano_Extras[] =
{
    { L"Gibs", 0x9a34a, 0x9a3ca, indexUMK3ArcadeSprites_Kano, 0x01 },
    { L"Babality", 0x9b242, 0x9b27e, indexUMK3ArcadeSprites_Kano, 0x02 },
    { L"Animality", 0x9c4b4, 0x9c4c4, indexUMK3ArcadeSprites_Kano, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_LiuKang_P1[] =
{
    { L"Liu Kang P1", 0x94648, 0x946c8, indexUMK3ArcadeSprites_LiuKang, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_LiuKang_P2[] =
{
    { L"Liu Kang P2", 0x946ca, 0x9474a, indexUMK3ArcadeSprites_LiuKang, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_LiuKang_Extras[] =
{
    { L"Gibs", 0x9a44c, 0x9a4cc, indexUMK3ArcadeSprites_LiuKang, 0x01 },
    { L"Babality", 0x9b3c6, 0x9b406, indexUMK3ArcadeSprites_LiuKang, 0x02 },
    { L"Animality", 0x9c4ea, 0x9c4fa, indexUMK3ArcadeSprites_LiuKang, 0x03 },
    { L"Arcade Cabinet", 0x9c8ca, 0x9c948 },
};

const sGame_PaletteDataset MK3_A_54_Sonya_P1[] =
{
    { L"Sonya P1", 0x92cf4, 0x92d74, indexUMK3ArcadeSprites_Sonya, 0x00 },
    { L"Ring Toss P1", 0x92df8, 0x92e78, indexUMK3ArcadeSprites_Sonya, 0x04 },
};

const sGame_PaletteDataset MK3_A_54_Sonya_P2[] =
{
    { L"Sonya P2", 0x92d76, 0x92df6, indexUMK3ArcadeSprites_Sonya, 0x00 },
    { L"Ring Toss P2", 0x2b044, 0x2b0c4, indexUMK3ArcadeSprites_Sonya, 0x04 },
};

const sGame_PaletteDataset MK3_A_54_Sonya_Extras[] =
{
    { L"Gibs", 0x9a5d2, 0x9a652, indexUMK3ArcadeSprites_Sonya, 0x01 },
    { L"Babality", 0x9b304, 0x9b344, indexUMK3ArcadeSprites_Sonya, 0x02 },
    { L"Animality", 0x9c438, 0x9c446, indexUMK3ArcadeSprites_Sonya, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Stryker_P1[] =
{
    { L"Stryker P1", 0x932ae, 0x9332c, indexUMK3ArcadeSprites_Stryker, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Stryker_P2[] =
{
    { L"Stryker P2", 0x4c484, 0x4c502, indexUMK3ArcadeSprites_Stryker, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Stryker_Extras[] =
{
    { L"Gibs", 0x9a4ce, 0x9a54e, indexUMK3ArcadeSprites_Stryker, 0x01 },
    { L"Babality", 0x9b50e, 0x9b54e, indexUMK3ArcadeSprites_Stryker, 0x02 },
    { L"Animality", 0x9c50e, 0x9c51e, indexUMK3ArcadeSprites_Stryker, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Smoke_P1[] =
{
    { L"Smoke P1", 0x4c2fe, 0x4c37e, indexUMK3ArcadeSprites_Smoke, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Smoke_P2[] =
{
    { L"Smoke P2", 0x4c380, 0x4c400, indexUMK3ArcadeSprites_Smoke, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Smoke_Extras[] =
{
    { L"Gibs", 0x34e38, 0x34eb6, indexUMK3ArcadeSprites_Sektor, 0x01 },
    { L"Babality", 0x9b5d4, 0x9b614, indexUMK3ArcadeSprites_Sektor, 0x02 },
    { L"Animality", 0x9c520, 0x9c530, indexUMK3ArcadeSprites_Smoke, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_SubZero_P1[] =
{
    { L"Sub-Zero P1", 0x930e4, 0x93164, indexUMK3ArcadeSprites_SubZero, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_SubZero_P2[] =
{
    { L"Sub-Zero P2", 0x93166, 0x931e6, indexUMK3ArcadeSprites_SubZero, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_SubZero_Extras[] =
{
    { L"Gibs", 0x9a6d6, 0x9a756, indexUMK3ArcadeSprites_SubZero, 0x01 },
    { L"Babality", 0x9b408, 0x9b448, indexUMK3ArcadeSprites_SubZero, 0x02 },
    { L"Animality", 0x9c45a, 0x9c46a, indexUMK3ArcadeSprites_SubZero, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Cyrax_P1[] =
{
    { L"Cyrax P1", 0x936b8, 0x93738, indexUMK3ArcadeSprites_Cyrax, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Cyrax_P2[] =
{
    { L"Cyrax P2", 0x9373a, 0x937ba, indexUMK3ArcadeSprites_Cyrax, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Cyrax_Extras[] =
{
    { L"Gibs", 0x34eb8, 0x34f36, indexUMK3ArcadeSprites_Sektor, 0x01 },
    { L"Babality", 0x9b592, 0x9b5d2, indexUMK3ArcadeSprites_Sektor, 0x02 },
    { L"Animality", 0x9c4d8, 0x9c4e8, indexUMK3ArcadeSprites_Cyrax, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Sektor_P1[] =
{
    { L"Sektor P1", 0x935b4, 0x93634, indexUMK3ArcadeSprites_Sektor, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Sektor_P2[] =
{
    { L"Sektor P2", 0x93636, 0x936b6, indexUMK3ArcadeSprites_Sektor, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Sektor_Extras[] =
{
    { L"Gibs", 0x9a550, 0x9a5d0, indexUMK3ArcadeSprites_Sektor, 0x01 },
    { L"Babality", 0x9b44a, 0x9b48a, indexUMK3ArcadeSprites_Sektor, 0x02 },
    { L"Animality", 0x9c490, 0x9c4a0, indexUMK3ArcadeSprites_Sektor, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_Nightwolf_P1[] =
{
    { L"Nightwolf P1", 0x93024, 0x930a4, indexUMK3ArcadeSprites_Nightwolf, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Nightwolf_P2[] =
{
    { L"Nightwolf P2", 0x4c402, 0x4c482, indexUMK3ArcadeSprites_Nightwolf, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Nightwolf_Extras[] =
{
    { L"Gibs", 0x9a1c4, 0x9a244, indexUMK3ArcadeSprites_Nightwolf, 0x01 },
    { L"Babality", 0x9b550, 0x9b590, indexUMK3ArcadeSprites_Nightwolf, 0x02 },
    { L"Animality", 0x9c46c, 0x9c47c, indexUMK3ArcadeSprites_Nightwolf, 0x03 },
    { L"Shoulder Charge", 0x54212, 0x54292, indexUMK3ArcadeSprites_Nightwolf, 0x00 },
    { L"Raiden Transformation", 0x9c3b6, 0x9c436 },
    { L"Arcade Cabinet", 0x9c94a, 0x9c9ca },
};

const sGame_PaletteDataset MK3_A_54_Sheeva_P1[] =
{
    { L"Sheeva P1", 0x93d56, 0x93dd6, indexUMK3ArcadeSprites_Sheeva, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Sheeva_P2[] =
{
    { L"Sheeva P2", 0x93dd8, 0x93e58, indexUMK3ArcadeSprites_Sheeva, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Sheeva_Extras[] =
{
    { L"Gibs", 0x9a654, 0x9a6d4, indexUMK3ArcadeSprites_Sheeva, 0x01 },
    { L"Babality", 0x9b4ce, 0x9b50c, indexUMK3ArcadeSprites_Sheeva, 0x02 },
    { L"Animality", 0x9c4fc, 0x9c50c, indexUMK3ArcadeSprites_Sheeva, 0x03 },
};

const sGame_PaletteDataset MK3_A_54_KungLao_P1[] =
{
    { L"Kung Lao P1", 0x939ba, 0x93a3a, indexUMK3ArcadeSprites_KungLao, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_KungLao_P2[] =
{
    { L"Kung Lao P2", 0x93a3c, 0x93abc, indexUMK3ArcadeSprites_KungLao, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_KungLao_Extras[] =
{
    { L"Gibs P1", 0x9a2c8, 0x9a346, indexUMK3ArcadeSprites_KungLao, 0x01 },
    { L"Gibs P2", 0x34f38, 0x34fb6, indexUMK3ArcadeSprites_KungLao, 0x01 },
    { L"Babality", 0x9b346, 0x9b386, indexUMK3ArcadeSprites_KungLao, 0x02 },
    { L"Animality", 0x9c47e, 0x9c48e, indexUMK3ArcadeSprites_KungLao, 0x03 },
    { L"Deadly Whirlwind", 0x9a0c0, 0x9a140 },
};

const sGame_PaletteDataset MK3_A_54_Kabal_P1[] =
{
    { L"Kabal P1", 0x93b5e, 0x93bde, indexUMK3ArcadeSprites_Kabal, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Kabal_P2[] =
{
    { L"Kabal P2", 0x93be0, 0x93c60, indexUMK3ArcadeSprites_Kabal, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Kabal_Extras[] =
{
    { L"Gibs", 0x9a758, 0x9a7d8, indexUMK3ArcadeSprites_Kabal, 0x01 },
    { L"Babality", 0x9b2c2, 0x9b302, indexUMK3ArcadeSprites_Kabal, 0x02 },
    { L"Animality", 0x9c532, 0x9c542, indexUMK3ArcadeSprites_Kabal, 0x03 },
    { L"Soul Scream", 0x9b658, 0x9b6d8 },
};

const sGame_PaletteDataset MK3_A_54_Motaro_Palettes[] =
{
    { L"Motaro", 0x947cc, 0x9484a, indexUMK3ArcadeSprites_Motaro, 0x00 },
    { L"Projectile", 0x9484c, 0x948c4 },
    { L"Teleport", 0x948c6, 0x94940 },
};

const sGame_PaletteDataset MK3_A_54_ShaoKahn_Palettes[] =
{
    { L"Shao Kahn", 0x94942, 0x949c2, indexMK2ASprites_ShaoKahn, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_NoobSaibot_Palettes[] =
{
    // Noob Saibot's sprites are based off Kano instead of Male Ninja
    { L"Noob Saibot", 0x4c27c, 0x4c2fc, indexUMK3ArcadeSprites_Kano },
};

const sGame_PaletteDataset MK3_A_54_Portraits_Normal[] =
{
    { L"Shang Tsung",           0x97158, 0x97258, indexUMK3ArcadeSprites_Bonus, 0x1b },
    { L"Sub-Zero",              0x9725a, 0x9735a, indexUMK3ArcadeSprites_Bonus, 0x21 },
    { L"Stryker",               0x9735c, 0x9745c, indexUMK3ArcadeSprites_Bonus, 0x20 },
    { L"Sindel",                0x9745e, 0x9755e, indexUMK3ArcadeSprites_Bonus, 0x1e },
    { L"Jax",                   0x97560, 0x97660, indexUMK3ArcadeSprites_Bonus, 0x0f },
    { L"Kung Lao",              0x97662, 0x97762, indexUMK3ArcadeSprites_Bonus, 0x13 },
    { L"Sonya",                 0x97764, 0x97864, indexUMK3ArcadeSprites_Bonus, 0x1f },
    { L"Kano",                  0x97866, 0x97966, indexUMK3ArcadeSprites_Bonus, 0x11 },
    { L"Cyrax",                 0x97968, 0x97a68, indexUMK3ArcadeSprites_Bonus, 0x0b },
    { L"Liu Kang",              0x97a6a, 0x97b6a, indexUMK3ArcadeSprites_Bonus, 0x14 },
    { L"Sheeva",                0x97b6c, 0x97c6c, indexUMK3ArcadeSprites_Bonus, 0x1d },
    { L"Nightwolf",             0x97c6e, 0x97d6e, indexUMK3ArcadeSprites_Bonus, 0x17 },
    { L"Sektor",                0x97d70, 0x97e70, indexUMK3ArcadeSprites_Bonus, 0x1a },
    { L"Kabal",                 0x97e72, 0x97f72, indexUMK3ArcadeSprites_Bonus, 0x10 },
    { L"Motaro",                0x97f74, 0x98074, indexUMK3ArcadeSprites_Bonus, 0x16 },
    { L"Shao Kahn",             0x98076, 0x98176, indexUMK3ArcadeSprites_Bonus, 0x1c },
    { L"Smoke/Dragon Icons",    0x981fa, 0x983f8, indexUMK3ArcadeSprites_Bonus, 0x22 },
};

const sGame_PaletteDataset MK3_A_54_Portraits_Faded[] =
{
    { L"Kano",          0x3e81c, 0x3e91c, indexUMK3ArcadeSprites_Bonus, 0x11 },
    { L"Sonya",         0x3e91e, 0x3ea1e, indexUMK3ArcadeSprites_Bonus, 0x1f },
    { L"Jax",           0x3ea20, 0x3eb20, indexUMK3ArcadeSprites_Bonus, 0x0f },
    { L"Nightwolf",     0x3eb22, 0x3ec22, indexUMK3ArcadeSprites_Bonus, 0x17 },
    { L"Sub-Zero",      0x3ec24, 0x3ed24, indexUMK3ArcadeSprites_Bonus, 0x21 },
    { L"Stryker",       0x3ed26, 0x3ee26, indexUMK3ArcadeSprites_Bonus, 0x20 },
    { L"Sindel",        0x3ee28, 0x3ef28, indexUMK3ArcadeSprites_Bonus, 0x1e },
    { L"Sektor",        0x3ef2a, 0x3f02a, indexUMK3ArcadeSprites_Bonus, 0x1a },
    { L"Cyrax",         0x3f02c, 0x3f12c, indexUMK3ArcadeSprites_Bonus, 0x0b },
    { L"Kung Lao",      0x3f12e, 0x3f22e, indexUMK3ArcadeSprites_Bonus, 0x13 },
    { L"Kabal",         0x3f230, 0x3f330, indexUMK3ArcadeSprites_Bonus, 0x10 },
    { L"Sheeva",        0x3f332, 0x3f432, indexUMK3ArcadeSprites_Bonus, 0x1d },
    { L"Shang Tsung",   0x3f434, 0x3f534, indexUMK3ArcadeSprites_Bonus, 0x1b },
    { L"Liu Kang",      0x3f536, 0x3f636, indexUMK3ArcadeSprites_Bonus, 0x14 },
};

const sGame_PaletteDataset MK3_A_54_Backgrounds_CharacterSelect[] =
{
    { L"Character Select 1/5", 0x8a3c6, 0x8a446, indexMK3ArcadeSprites_Bonus, 0x0c, &pairFullyLinkedNode },
    { L"Character Select 2/5", 0x8a448, 0x8a4be, indexMK3ArcadeSprites_Bonus, 0x0d },
    { L"Character Select 3/5", 0x8a4c0, 0x8a540, indexMK3ArcadeSprites_Bonus, 0x0e },
    { L"Character Select 4/5", 0x8a542, 0x8a592, indexMK3ArcadeSprites_Bonus, 0x0f },
    { L"Character Select 5/5", 0x8a594, 0x8a610, indexMK3ArcadeSprites_Bonus, 0x10 },
};

const sGame_PaletteDataset MK3_A_54_Backgrounds_VSScreen[] =
{
    { L"Background",            0x8a626, 0x8a646, indexUMK3ArcadeSprites_Stages, 0x09, &pairNext2AndNext4 },
    { L"VS",                    0x9898c, 0x98a0a, indexUMK3ArcadeSprites_Stages, 0x0d },
    { L"Kombat Kode Box",       0x983fa, 0x98430, indexUMK3ArcadeSprites_Stages, 0x0b },
    { L"Battle Text",           0x98432, 0x98472, indexUMK3ArcadeSprites_Stages, 0x0a },
    { L"Top Corner Dragons",    0x98474, 0x984b4, indexUMK3ArcadeSprites_Stages, 0x0c },
};

const sGame_PaletteDataset MK3_A_54_Backgrounds_TowerSelectExtras[] =
{
    { L"Tower Select Pillars",          0x98ea2, 0x98f20, indexUMK3ArcadeSprites_Bonus, 0x87, &pairNext },
    { L"Tower Select Pillar Flooring",  0x99026, 0x990a4, indexUMK3ArcadeSprites_Bonus, 0x86 },
};

const sGame_PaletteDataset MK3_A_54_Backgrounds_ContinueScreen[] =
{
    { L"Continue Screen", 0x8a64c, 0x8a68a, indexMK3ArcadeSprites_Bonus, 0x11 },
};

const sGame_PaletteDataset MK3_A_54_Backgrounds_InsertCreditsScreen[] =
{
    { L"Background",    0x8a690, 0x8a6ce, indexMK3ArcadeSprites_Bonus, 0x12, &pairNext },
    { L"Title",         0x8a6d0, 0x8a74e, indexMK3ArcadeSprites_Bonus, 0x13 },
};

const sGame_PaletteDataset MK3_A_54_Backgrounds_Messages[] =
{
    { L"Ultimate Kombat Kode/Error", 0x281ae, 0x281ee, indexUMK3ArcadeSprites_Bonus, 0x04 },
    { L"Bootup Warning Message",    0x2dd64, 0x2dda4, indexUMK3ArcadeSprites_Bonus, 0x04 },
    { L"Entering Hidden Game",      0x4732e, 0x4736e, indexUMK3ArcadeSprites_Bonus, 0x04 },
    { L"Bio/Ending Textbox",        0x8a758, 0x8a792, indexMK3ArcadeSprites_Bonus, 0x14, &pairNext },
    { L"Biography Background",      0x8a794, 0x8a7b4, indexMK3ArcadeSprites_Bonus, 0x15 },
    { L"Story Textbox",             0x8a7c2, 0x8a7fc, indexMK3ArcadeSprites_Bonus, 0x16 },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheSubway[] =
{
    { L"1/22", 0x24214, 0x24294 },
    { L"2/22", 0x860f6, 0x86176 },
    { L"3/22", 0x86178, 0x861f8 },
    { L"4/22", 0x861fa, 0x86278 },
    { L"5/22", 0x8627a, 0x862fa },
    { L"6/22", 0x862fc, 0x8637c },
    { L"7/22", 0x8637e, 0x8639e },
    { L"8/22", 0x863a0, 0x86420 },
    { L"9/22", 0x86422, 0x864a2 },
    { L"10/22", 0x864a4, 0x864c4 },
    { L"11/22", 0x864c6, 0x86546 },
    { L"12/22", 0x86548, 0x865c8 },
    { L"13/22", 0x865ca, 0x8664a },
    { L"14/22", 0x98b10, 0x98b30 },
    { L"15/22", 0x98b32, 0x98b72 },
    { L"16/22", 0x98b74, 0x98bf4 },
    { L"17/22", 0x98bf6, 0x98c16 },
    { L"18/22", 0x98c18, 0x98c98 },
    { L"19/22", 0x98c9a, 0x98d1a },
    { L"20/22", 0x98d1c, 0x98d9c },
    { L"21/22", 0x98d9e, 0x98e1e },
    { L"22/22", 0x98e20, 0x98ea0 },
    { L"Subway Train", 0x98a8e, 0x98b0e },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheStreet[] =
{
    { L"1/10", 0x8728a, 0x8730a },
    { L"2/10", 0x8730c, 0x8738c },
    { L"3/10", 0x8738c, 0x87406 },
    { L"4/10", 0x87408, 0x87488 },
    { L"5/10", 0x8748a, 0x8750a },
    { L"6/10", 0x8750c, 0x8758a },
    { L"7/10", 0x8758c, 0x87608 },
    { L"8/10", 0x8760a, 0x8768a },
    { L"9/10", 0x8768c, 0x8770c },
    { L"10/10", 0x8770e, 0x8778c },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheRoof[] =
{
    { L"1/15", 0x24296, 0x24316 },
    { L"2/15", 0x85a42, 0x85ac2 },
    { L"3/15", 0x85ac4, 0x85b44 },
    { L"4/15", 0x85b46, 0x85bc6 },
    { L"5/15", 0x85bc8, 0x85c48 },
    { L"6/15", 0x85c4a, 0x85cba },
    { L"7/15", 0x85cbc, 0x85d3a },
    { L"8/15", 0x85d3c, 0x85dba },
    { L"9/15", 0x85dbc, 0x85e36 },
    { L"10/15", 0x85e38, 0x85eb8 },
    { L"11/15", 0x85eba, 0x85f3a },
    { L"12/15", 0x85f3c, 0x85fbc },
    { L"13/15", 0x85fbe, 0x8603e },
    { L"14/15", 0x86040, 0x860c0 },
    { L"15/15", 0x99262, 0x992e2 },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheBalconyNoobsDorfen[] =
{
    { L"1/14", 0x2467a, 0x246fa },
    { L"2/14", 0x89b1c, 0x89b74 },
    { L"3/14", 0x89b76, 0x89bf6 },
    { L"4/14", 0x89bf8, 0x89c76 },
    { L"5/14", 0x89c78, 0x89cf6 },
    { L"6/14", 0x89cf8, 0x89d76 },
    { L"7/14", 0x89d78, 0x89dc4 },
    { L"8/14", 0x89dc6, 0x89e46 },
    { L"9/14", 0x89e48, 0x89ec8 },
    { L"10/14", 0x89eca, 0x89f4a },
    { L"11/14", 0x89f4c, 0x89fcc },
    { L"12/14", 0x89fce, 0x8a038 },
    { L"13/14", 0x8a03a, 0x8a078 },
    { L"14/14", 0x99222, 0x99260 },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheBridge[] =
{
    { L"1/16", 0x2441c, 0x24492 },
    { L"2/16", 0x877b6, 0x87836 },
    { L"3/16", 0x87838, 0x878b8 },
    { L"4/16", 0x878ba, 0x8793a },
    { L"5/16", 0x8793c, 0x879bc },
    { L"6/16", 0x879be, 0x87a3e },
    { L"7/16", 0x87a40, 0x87ac0 },
    { L"8/16", 0x87ac2, 0x87b42 },
    { L"9/16", 0x87b44, 0x87bc4 },
    { L"10/16", 0x87bc6, 0x87c2e },
    { L"11/16", 0x87c30, 0x87cb0 },
    { L"12/16", 0x87cb2, 0x87d32 },
    { L"13/16", 0x87d34, 0x87db2 },
    { L"14/16", 0x87db4, 0x87e34 },
    { L"15/16", 0x87e36, 0x87eb6 },
    { L"16/16", 0x87eb8, 0x87f38 },
};

const sGame_PaletteDataset MK3_A_54_Stages_SoulChamber[] =
{
    { L"1/12", 0x24494, 0x24514 },
    { L"2/12", 0x8667c, 0x866fc },
    { L"3/12", 0x866fe, 0x8677e },
    { L"4/12", 0x86780, 0x86800 },
    { L"5/12", 0x86802, 0x86882 },
    { L"6/12", 0x86884, 0x86904 },
    { L"7/12", 0x86906, 0x86986 },
    { L"8/12", 0x86988, 0x86a08 },
    { L"9/12", 0x86a0a, 0x86a72 },
    { L"10/12", 0x86a74, 0x86af4 },
    { L"11/12", 0x86af6, 0x86b76 },
    { L"12/12", 0x99128, 0x991a8 },
};

const sGame_PaletteDataset MK3_A_54_Stages_BellTower[] =
{
    { L"1/7", 0x87f76, 0x87fce },
    { L"2/7", 0x87fd0, 0x88050 },
    { L"3/7", 0x88052, 0x880d2 },
    { L"4/7", 0x880d4, 0x88154 },
    { L"5/7", 0x88156, 0x881d6 },
    { L"6/7", 0x881d8, 0x88258 },
    { L"7/7", 0x8825a, 0x882da },
    { L"Stage Fatality 1/5", 0x8837a, 0x883fa },
    { L"Stage Fatality 2/5", 0x883fc, 0x8847c },
    { L"Stage Fatality 3/5", 0x8847e, 0x884fe },
    { L"Stage Fatality 4/5", 0x88500, 0x88578 },
    { L"Stage Fatality 5/5", 0x991aa, 0x9920e },
    { L"Shared Floors", 0x882f8, 0x88378 },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheTemple[] =
{
    { L"1/13", 0x24576, 0x245f6 },
    { L"2/13", 0x8858e, 0x8860e },
    { L"3/13", 0x88610, 0x88690 },
    { L"4/13", 0x88692, 0x88712 },
    { L"5/13", 0x88796, 0x88816 },
    { L"6/13", 0x88818, 0x88898 },
    { L"7/13", 0x8889a, 0x8891a },
    { L"8/13", 0x8891c, 0x8899c },
    { L"9/13", 0x8899e, 0x88a1e },
    { L"10/13", 0x88a20, 0x88aa0 },
    { L"11/13", 0x88aa2, 0x88b20 },
    { L"12/13", 0x9946a, 0x994ea },
    { L"13/13", 0x995a0, 0x995b0 },
};

const sGame_PaletteDataset MK3_A_54_Stages_TheGraveyard[] =
{
    { L"1/16", 0x245f8, 0x24678 },
    { L"2/16", 0x88bd4, 0x88c14 },
    { L"3/16", 0x88c16, 0x88c96 },
    { L"4/16", 0x88c98, 0x88cf0 },
    { L"5/16", 0x88cf2, 0x88d72 },
    { L"6/16", 0x88d74, 0x88df4 },
    { L"7/16", 0x88df6, 0x88e76 },
    { L"8/16", 0x88e78, 0x88ef8 },
    { L"9/16", 0x88efa, 0x88f7a },
    { L"10/16", 0x88f7c, 0x88ffc },
    { L"11/16", 0x88ffe, 0x89072 },
    { L"12/16", 0x89074, 0x890f4 },
    { L"13/16", 0x890f6, 0x89174 },
    { L"14/16", 0x89176, 0x89196 },
    { L"15/16", 0x992e4, 0x99364 },
    { L"16/16", 0x99366, 0x993e6 },
};

const sGame_PaletteDataset MK3_A_54_Stages_ThePitIII[] =
{
    // NOTE: these misalign with UMK3 Pit3
    { L"1/17", 0x89250, 0x892c6 },
    // unused shifted dupe of the final palette
    //{ L"2/17", 0x892c8, 0x89340 },
    { L"2/17", 0x89342, 0x893c2 },
    { L"3/17", 0x893c4, 0x89444 },
    { L"4/17", 0x89446, 0x894c6 },
    { L"5/17", 0x894c8, 0x89548 },
    { L"6/17", 0x8954a, 0x895c8 },
    { L"7/17", 0x895ca, 0x8964a },
    { L"8/17", 0x8964c, 0x896ca },
    { L"9/17", 0x896cc, 0x8974a },
    { L"10/17", 0x8974c, 0x897cc },
    { L"11/17", 0x897ce, 0x8984e },
    { L"12/17", 0x89850, 0x898d0 },
    { L"13/17", 0x898d2, 0x89952 },
    { L"14/17", 0x89954, 0x899d2 },
    { L"15/17", 0x899d4, 0x89a54 },
    { L"16/17", 0x89a56, 0x89ad6 },
    { L"17/17", 0x892ca, 0x89340 },
    { L"Stage Fatality Spinners of Death", 0x98fa4, 0x99024 },
};

const sGame_PaletteDataset MK3_A_54_Stages_RedPortalTowerSelect[] =
{
    { L"1/6", 0x8a0aa, 0x8a12a },
    { L"2/6", 0x8a12c, 0x8a1ac },
    { L"3/6", 0x8a1ae, 0x8a228 },
    { L"4/6", 0x8a22a, 0x8a2aa },
    { L"5/6", 0x8a2ac, 0x8a32c },
    { L"6/6", 0x994ec, 0x9955c },
};

const sGame_PaletteDataset MK3_A_54_Stages_SharedExtras[] =
{
    { L"Stage Transition Ground", 0x98a0c, 0x98a8c },
    { L"Street and Roof Vortex", 0x9955e, 0x9959e },
    { L"Street and Bridge Paper/Leaves", 0x993e8, 0x99468 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_CyraxandSmoke[] =
{
    { L"Cyrax Accent Color P1", 0x9600e, 0x9610e, indexUMK3ArcadeSprites_Bonus, 0x4f, &pairNext4 },
    { L"Cyrax Accent Color P2", 0x417b8, 0x418b8, indexUMK3ArcadeSprites_Bonus, 0x4f, &pairNext3 },
    { L"Smoke Accent Color P1", 0x409d2, 0x40ad2, indexUMK3ArcadeSprites_Bonus, 0x4f, &pairNext2 },
    { L"Smoke Accent Color P2", 0x41afa, 0x41bfa, indexUMK3ArcadeSprites_Bonus, 0x4f, &pairNext },
    { L"Shared Darks",          0x96110, 0x96150, indexUMK3ArcadeSprites_Bonus, 0x50 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Sektor[] =
{
    { L"Accent Color P1",   0x96194, 0x96290, indexUMK3ArcadeSprites_Bonus, 0x71, &pairNext2 },
    { L"Accent Color P2",   0x416b6, 0x417b2, indexUMK3ArcadeSprites_Bonus, 0x71, &pairNext },
    { L"Darks",             0x96152, 0x96192, indexUMK3ArcadeSprites_Bonus, 0x72 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Sonya[] =
{
    { L"Accent Color P1",   0x94c24, 0x94d20, indexUMK3ArcadeSprites_Bonus, 0x7c, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x411b0, 0x412ac, indexUMK3ArcadeSprites_Bonus, 0x7c, &pairNextAndNext },
    //BUGBUG CHECK
    { L"Skin and Hair",     0x94a24, 0x94c22, indexUMK3ArcadeSprites_Bonus, 0x7e },
    { L"Darks",             0x94d22, 0x94d60, indexUMK3ArcadeSprites_Bonus, 0x7d },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Kano[] =
{
    { L"Accent Color P1",       0x94f60, 0x9505e, indexUMK3ArcadeSprites_Bonus, 0x5a, &pairNextSkippedAndNextPair },
    { L"Accent Color P2",       0x410b0, 0x411ae, indexUMK3ArcadeSprites_Bonus, 0x5a, &pairNext3Palettes },
    { L"Skin",                  0x94d62, 0x94f5e, indexUMK3ArcadeSprites_Bonus, 0x5d },
    { L"Darks and Eyeplate",    0x95060, 0x9509e, indexUMK3ArcadeSprites_Bonus, 0x5c },
    { L"Core and Eye",          0x950a0, 0x9510a, indexUMK3ArcadeSprites_Bonus, 0x5b },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Stryker[] =
{
    { L"Accent Color P1",   0x9510c, 0x9520c, indexUMK3ArcadeSprites_Bonus, 0x7f, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x414b2, 0x415b2, indexUMK3ArcadeSprites_Bonus, 0x7f, &pairNextAndNext },
    { L"Skin",              0x9520e, 0x95408, indexUMK3ArcadeSprites_Bonus, 0x81 },
    { L"Darks",             0x9540a, 0x9544a, indexUMK3ArcadeSprites_Bonus, 0x80 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Kabal[] =
{
    { L"Accent Color P1",   0x9574e, 0x9578a, indexUMK3ArcadeSprites_Bonus, 0x57, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x418f8, 0x41934, indexUMK3ArcadeSprites_Bonus, 0x57, &pairNextAndNext },
    { L"Skin",              0x9544c, 0x9564a, indexUMK3ArcadeSprites_Bonus, 0x59 },
    { L"Darks and Vest",    0x9564c, 0x9574c, indexUMK3ArcadeSprites_Bonus, 0x58 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_KungLao[] =
{
    { L"Accent Color P1",   0x959c8, 0x95a04, indexUMK3ArcadeSprites_Bonus, 0x61, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x418ba, 0x418f6, indexUMK3ArcadeSprites_Bonus, 0x61, &pairNextAndNext },
    { L"Skin and Harness",  0x9578c, 0x95984, indexUMK3ArcadeSprites_Bonus, 0x63 },
    { L"Darks",             0x95986, 0x959c6, indexUMK3ArcadeSprites_Bonus, 0x62 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Sindel[] =
{
    { L"Accent Color P1",   0x95c48, 0x95d48, indexUMK3ArcadeSprites_Bonus, 0x79, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x415b4, 0x416b4, indexUMK3ArcadeSprites_Bonus, 0x79, &pairNextAndNext },
    { L"Skin",              0x95a06, 0x95c04, indexUMK3ArcadeSprites_Bonus, 0x7b },
    { L"Darks",             0x95c06, 0x95c46, indexUMK3ArcadeSprites_Bonus, 0x7a },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_LiuKang[] =
{
    { L"Accent Color P1",   0x95f8c, 0x9600c, indexUMK3ArcadeSprites_Bonus, 0x64, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x41a78, 0x41af8, indexUMK3ArcadeSprites_Bonus, 0x64, &pairNextAndNext },
    { L"Skin",              0x95d4a, 0x95f48, indexUMK3ArcadeSprites_Bonus, 0x66 },
    { L"Darks",             0x95f4a, 0x95f8a, indexUMK3ArcadeSprites_Bonus, 0x65 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_SubZero[] =
{
    { L"Accent Color P1",   0x96292, 0x96392, indexUMK3ArcadeSprites_Bonus, 0x82, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x413b0, 0x414b0, indexUMK3ArcadeSprites_Bonus, 0x82, &pairNextAndNext },
    { L"Skin",              0x96394, 0x96592, indexUMK3ArcadeSprites_Bonus, 0x84 },
    { L"Darks",             0x96594, 0x965d4, indexUMK3ArcadeSprites_Bonus, 0x83 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_ShangTsung[] =
{
    { L"Accent Color P1",   0x96812, 0x96852, indexUMK3ArcadeSprites_Bonus, 0x73, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x41a36, 0x41a76, indexUMK3ArcadeSprites_Bonus, 0x73, &pairNextAndNext },
    { L"Skin",              0x965d6, 0x967ce, indexUMK3ArcadeSprites_Bonus, 0x75 },
    { L"Darks",             0x967d0, 0x96810, indexUMK3ArcadeSprites_Bonus, 0x74 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Nightwolf[] =
{
    { L"Accent Color P1",   0x96896, 0x96914, indexUMK3ArcadeSprites_Bonus, 0x6e, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x41330, 0x413ae, indexUMK3ArcadeSprites_Bonus, 0x6e, &pairNextAndNext },
    { L"Skin",              0x96916, 0x96b14, indexUMK3ArcadeSprites_Bonus, 0x70 },
    { L"Darks",             0x96854, 0x96894, indexUMK3ArcadeSprites_Bonus, 0x6f },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Sheeva[] =
{
    { L"Accent Color P1",   0x96d58, 0x96e56, indexUMK3ArcadeSprites_Bonus, 0x76, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x41936, 0x41a34, indexUMK3ArcadeSprites_Bonus, 0x76, &pairNextAndNext },
    { L"Skin",              0x96b16, 0x96d14, indexUMK3ArcadeSprites_Bonus, 0x78 },
    { L"Darks",             0x96d16, 0x96d56, indexUMK3ArcadeSprites_Bonus, 0x77 },
};

const sGame_PaletteDataset MK3_A_54_VSPortraits_Jax[] =
{
    { L"Accent Color P1",   0x97058, 0x970d4, indexUMK3ArcadeSprites_Bonus, 0x54, &pairNext2AndNext3 },
    { L"Accent Color P2",   0x412ae, 0x4132a, indexUMK3ArcadeSprites_Bonus, 0x54, &pairNextAndNext },
    { L"Skin",              0x96e58, 0x97056, indexUMK3ArcadeSprites_Bonus, 0x56 },
    { L"Darks and Arms",    0x970d6, 0x97156, indexUMK3ArcadeSprites_Bonus, 0x55 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_FrozenPalettes[] =
{
    { L"Liu Kang",      0x4c66e, 0x4c6ee, indexUMK3ArcadeSprites_LiuKang, 0x00 },
    { L"Shang Tsung",   0x4c6f0, 0x4c770, indexUMK3ArcadeSprites_ShangTsung, 0x00 },
    { L"Sheeva",        0x4c772, 0x4c7f2, indexUMK3ArcadeSprites_Sheeva, 0x00 },
    { L"Kabal",         0x4c7f4, 0x4c874, indexUMK3ArcadeSprites_Kabal, 0x00 },
    { L"Sonya",         0x4c876, 0x4c8f6, indexUMK3ArcadeSprites_Sonya, 0x00 },
    { L"Nightwolf",     0x4c8f8, 0x4c978, indexUMK3ArcadeSprites_Nightwolf, 0x00 },
    { L"Sindel",        0x4c97a, 0x4c9fa, indexUMK3ArcadeSprites_Sindel, 0x00 },
    { L"Stryker",       0x4c9fc, 0x4ca7c, indexUMK3ArcadeSprites_Stryker, 0x00 },
    { L"Jax",           0x4ca7e, 0x4cafe, indexUMK3ArcadeSprites_Jax, 0x00 },
    { L"Robots",        0x4cb00, 0x4cb80, indexUMK3ArcadeSprites_Bonus, 0x07 },
    { L"Sub-Zero",      0x4cb82, 0x4cc02, indexUMK3ArcadeSprites_SubZero, 0x00 },
    { L"Kano",          0x4cc04, 0x4cc84, indexUMK3ArcadeSprites_Kano, 0x00 },
    { L"Kung Lao",      0x4cc86, 0x4cd06, indexUMK3ArcadeSprites_KungLao, 0x00 },
    { L"Noob Saibot",   0x4c5ec, 0x4c66c, indexUMK3ArcadeSprites_Kano, 0x00 },
    { L"Shao Kahn",     0x54294, 0x54314, indexMK2ASprites_ShaoKahn, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_SoulScream[] =
{
    { L"Kano",                      0x3763c, 0x376bc, indexUMK3ArcadeSprites_Kano, 0x00 },
    { L"Sonya",                     0x376be, 0x3773e, indexUMK3ArcadeSprites_Sonya, 0x00 },
    { L"Jax",                       0x37740, 0x377c0, indexUMK3ArcadeSprites_Jax, 0x00 },
    { L"Nightwolf",                 0x377c2, 0x37842, indexUMK3ArcadeSprites_Nightwolf, 0x00 },
    { L"Sub-Zero",                  0x37844, 0x378c4, indexUMK3ArcadeSprites_SubZero, 0x00 },
    { L"Stryker",                   0x378c6, 0x37946, indexUMK3ArcadeSprites_Stryker, 0x00 },
    { L"Sindel",                    0x37948, 0x379c8, indexUMK3ArcadeSprites_Sindel, 0x00 },
    { L"Cyrax",                     0x379ca, 0x37a4a, indexUMK3ArcadeSprites_Bonus, 0x07 },
    { L"Kung Lao",                  0x37a4c, 0x37acc, indexUMK3ArcadeSprites_KungLao, 0x00 },
    { L"Kabal",                     0x37ace, 0x37b4e, indexUMK3ArcadeSprites_Kabal, 0x00 },
    { L"Sheeva",                    0x37b50, 0x37bd0, indexUMK3ArcadeSprites_Sheeva, 0x00 },
    { L"Shang Tsung and Liu Kang",  0x37bd2, 0x37c52, indexUMK3ArcadeSprites_Bonus, 0x08 },
    { L"Sektor and Smoke",          0x37c54, 0x37cd4, indexUMK3ArcadeSprites_Bonus, 0x07 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_FatalScream[] =
{
    { L"Cyrax",         0x1261c, 0x1265c, indexUMK3ArcadeSprites_Bonus, 0x23 },
    { L"Smoke",         0x12680, 0x126c0, indexUMK3ArcadeSprites_Bonus, 0x23 },
    { L"Kung Lao",      0x99c4a, 0x99c8a, indexUMK3ArcadeSprites_Bonus, 0x28 },
    { L"Stryker",       0x99cae, 0x99cee, indexUMK3ArcadeSprites_Bonus, 0x31 },
    { L"Sindel P1",     0x99d10, 0x99d50, indexUMK3ArcadeSprites_Bonus, 0x2e },
    { L"Sindel P2",     0x124f0, 0x12530, indexUMK3ArcadeSprites_Bonus, 0x2e },
    { L"Sonya",         0x99d52, 0x99d8e, indexUMK3ArcadeSprites_Bonus, 0x30 },
    { L"Kano",          0x99db2, 0x99df0, indexUMK3ArcadeSprites_Bonus, 0x27 },
    { L"Sheeva",        0x99e14, 0x99e52, indexUMK3ArcadeSprites_Bonus, 0x2d },
    { L"Jax",           0x99e76, 0x99eb4, indexUMK3ArcadeSprites_Bonus, 0x25 },
    { L"Liu Kang",      0x99ed8, 0x99f18, indexUMK3ArcadeSprites_Bonus, 0x29 },
    { L"Shang Tsung",   0x99f1a, 0x99f5a, indexUMK3ArcadeSprites_Bonus, 0x2c },
    { L"Kabal",         0x99f7e, 0x99fbe, indexUMK3ArcadeSprites_Bonus, 0x26 },
    { L"Nightwolf",     0x99fe2, 0x9a022, indexUMK3ArcadeSprites_Bonus, 0x2b },
    { L"Sub-Zero",      0x9a046, 0x9a086, indexUMK3ArcadeSprites_Bonus, 0x32 },
    { L"Sektor",        0x9be80, 0x9bec0, indexUMK3ArcadeSprites_Bonus, 0x23 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_HUD[] =
{
    { L"Lifebars",          0x9a932, 0x9a9b2, indexUMK3ArcadeSprites_Bonus, 0x3e, &pairNext },
    { L"Shadows and Meters", 0x9a87c, 0x9a89c, indexUMK3ArcadeSprites_Bonus, 0x42 },
    { L"Main Font",         0x9a910, 0x9a930, indexUMK3ArcadeSprites_Bonus, 0x3f },
    { L"FIGHT!",            0x99762, 0x997a2, indexUMK3ArcadeSprites_Bonus, 0x3b },
    { L"FIGHT! Flash",      0x997a4, 0x997e4, indexUMK3ArcadeSprites_Bonus, 0x3b },
    { L"Fatality",          0x9ab46, 0x9ab86, indexUMK3ArcadeSprites_Bonus, 0x3a },
    { L"Friendship 1/2",    0x9c566, 0x9c5d4, indexUMK3ArcadeSprites_Bonus, 0x3c, &pairNext },
    { L"Friendship 2/2",    0x9c5d6, 0x9c656, indexUMK3ArcadeSprites_Bonus, 0x3d },
    { L"Babality 1/6",      0x9c658, 0x9c698, indexUMK3ArcadeSprites_Bonus, 0x34, &pairNext5Palettes },
    { L"Babality 2/6",      0x9c69a, 0x9c6da, indexUMK3ArcadeSprites_Bonus, 0x35 },
    { L"Babality 3/6",      0x9c6dc, 0x9c718, indexUMK3ArcadeSprites_Bonus, 0x36 },
    { L"Babality 4/6",      0x9c71a, 0x9c754, indexUMK3ArcadeSprites_Bonus, 0x37 },
    { L"Babality 5/6",      0x9c756, 0x9c78a, indexUMK3ArcadeSprites_Bonus, 0x38 },
    { L"Babality 6/6",      0x9c78c, 0x9c7c6, indexUMK3ArcadeSprites_Bonus, 0x39 },
    { L"Animality",         0x9c7c8, 0x9c846, indexUMK3ArcadeSprites_Bonus, 0x33 },
    { L"Mercy",             0x9aba6, 0x9ac26, indexUMK3ArcadeSprites_Bonus, 0x41 },
    { L"Mercy Flash",       0x9ac28, 0x9aca8, indexUMK3ArcadeSprites_Bonus, 0x40 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_TowerSelect[] =
{
    { L"Dragon Coin", 0x9a9f0, 0x9aa6e, indexUMK3ArcadeSprites_Bonus, 0x43 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_InGameEffects[] =
{
    { L"Dan \"Toasty\" Forden",         0x990a6, 0x99126, indexUMK3ArcadeSprites_Bonus, 0x44 },
    { L"Explosion Gibs (Arms, Legs)",   0x9ad92, 0x9ae12 },
    { L"Explosion Gibs (Skull, Bones)", 0x9ae14, 0x9ae94 },
    { L"Explosion Gibs (Ribcages)",     0x9ae96, 0x9af16 },
    { L"Sindel Sheeva Bloody Skeleton", 0x99bc8, 0x99c48 },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_SharedEffects[] =
{
    { L"Cyrax Smoke Bombs", 0x938ba, 0x938fa },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_KombatKode[] =
{
    { L"0 (Dragon)",        0x984b6, 0x9852c, indexUMK3ArcadeSprites_Bonus, 0x45 },
    { L"1 (MK)",            0x98624, 0x986a4, indexUMK3ArcadeSprites_Bonus, 0x46 },
    { L"2 (Yin Yang)",      0x9890e, 0x9898a, indexUMK3ArcadeSprites_Bonus, 0x47 },
    { L"3 (3)",             0x98896, 0x9890c, indexUMK3ArcadeSprites_Bonus, 0x48 },
    { L"4 (Question Mark)", 0x986a6, 0x98724, indexUMK3ArcadeSprites_Bonus, 0x49 },
    { L"5 (Lightning)",     0x985a2, 0x98622, indexUMK3ArcadeSprites_Bonus, 0x4a },
    { L"6 (Scorpion)",      0x9852e, 0x985a0, indexUMK3ArcadeSprites_Bonus, 0x4b },
    { L"7 (Raiden)",        0x98726, 0x987a6, indexUMK3ArcadeSprites_Bonus, 0x4c },
    { L"8 (Shao Kahn)",     0x987a8, 0x98820, indexUMK3ArcadeSprites_Bonus, 0x4d },
    { L"9 (Skull)",         0x98822, 0x98894, indexUMK3ArcadeSprites_Bonus, 0x4e },
};

const sGame_PaletteDataset MK3_A_54_BonusPalettes_HiddenGame[] =
{
    { L"Explosions",    0x9ca4e, 0x9ca6c, indexUMK3ArcadeSprites_Bonus, 0x01, &pairFullyLinkedNode },
    { L"Main Ships",    0x9ca6e, 0x9ca8c, indexUMK3ArcadeSprites_Bonus, 0x02 },
    { L"Enemies",       0x9ca8e, 0x9caac, indexUMK3ArcadeSprites_Bonus, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_AttractMode_Cutscenes[] =
{
    { L"Shao Kahn's Plan",      0xb0008, 0xb0206, indexMK3ArcadeSprites_Bonus, 0x05 },
    { L"Sindel's Rebirth",      0xb4484, 0xb467e, indexMK3ArcadeSprites_Bonus, 0x06 },
    { L"The Unholy Act",        0xbb1b0, 0xbb3ae, indexMK3ArcadeSprites_Bonus, 0x0a },
    { L"The Merge",             0xc33b6, 0xc35b2, indexMK3ArcadeSprites_Bonus, 0x09 },
    { L"Stealing Souls",        0xc9d1c, 0xc9f18, indexMK3ArcadeSprites_Bonus, 0x07 },
    { L"The Chosen Warriors",   0xd0cac, 0xd0eaa, indexMK3ArcadeSprites_Bonus, 0x08 },
    { L"Centaurians",           0xd7f60, 0xd8160, indexMK3ArcadeSprites_Bonus, 0x00 },
};

const sGame_PaletteDataset MK3_A_54_Endings_Palettes[] =
{
    { L"Mortal Kombat Movie Promotion", 0xeccf2, 0xecef0, indexMK3ArcadeSprites_Bonus, 0x2b },
    { L"Master Tower Completion",       0xf38c8, 0xf3ac4, indexMK3ArcadeSprites_Bonus, 0x2a },
};

const sDescTreeNode MK3_A_54_ShangTsung_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShangTsung_P1, ARRAYSIZE(MK3_A_54_ShangTsung_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShangTsung_P2, ARRAYSIZE(MK3_A_54_ShangTsung_P2) },
    { L"Morphs", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShangTsung_Morphs, ARRAYSIZE(MK3_A_54_ShangTsung_Morphs) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShangTsung_Extras, ARRAYSIZE(MK3_A_54_ShangTsung_Extras) },
};

const sDescTreeNode MK3_A_54_Sindel_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sindel_P1, ARRAYSIZE(MK3_A_54_Sindel_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sindel_P2, ARRAYSIZE(MK3_A_54_Sindel_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sindel_Extras, ARRAYSIZE(MK3_A_54_Sindel_Extras) },
};

const sDescTreeNode MK3_A_54_Jax_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Jax_P1, ARRAYSIZE(MK3_A_54_Jax_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Jax_P2, ARRAYSIZE(MK3_A_54_Jax_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Jax_Extras, ARRAYSIZE(MK3_A_54_Jax_Extras) },
};

const sDescTreeNode MK3_A_54_Kano_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kano_P1, ARRAYSIZE(MK3_A_54_Kano_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kano_P2, ARRAYSIZE(MK3_A_54_Kano_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kano_Extras, ARRAYSIZE(MK3_A_54_Kano_Extras) },
};

const sDescTreeNode MK3_A_54_LiuKang_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_LiuKang_P1, ARRAYSIZE(MK3_A_54_LiuKang_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_LiuKang_P2, ARRAYSIZE(MK3_A_54_LiuKang_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_LiuKang_Extras, ARRAYSIZE(MK3_A_54_LiuKang_Extras) },
};

const sDescTreeNode MK3_A_54_Sonya_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sonya_P1, ARRAYSIZE(MK3_A_54_Sonya_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sonya_P2, ARRAYSIZE(MK3_A_54_Sonya_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sonya_Extras, ARRAYSIZE(MK3_A_54_Sonya_Extras) },
};

const sDescTreeNode MK3_A_54_Stryker_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stryker_P1, ARRAYSIZE(MK3_A_54_Stryker_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stryker_P2, ARRAYSIZE(MK3_A_54_Stryker_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stryker_Extras, ARRAYSIZE(MK3_A_54_Stryker_Extras) },
};

const sDescTreeNode MK3_A_54_Smoke_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Smoke_P1, ARRAYSIZE(MK3_A_54_Smoke_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Smoke_P2, ARRAYSIZE(MK3_A_54_Smoke_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Smoke_Extras, ARRAYSIZE(MK3_A_54_Smoke_Extras) },
};

const sDescTreeNode MK3_A_54_SubZero_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_SubZero_P1, ARRAYSIZE(MK3_A_54_SubZero_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_SubZero_P2, ARRAYSIZE(MK3_A_54_SubZero_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_SubZero_Extras, ARRAYSIZE(MK3_A_54_SubZero_Extras) },
};

const sDescTreeNode MK3_A_54_Cyrax_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Cyrax_P1, ARRAYSIZE(MK3_A_54_Cyrax_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Cyrax_P2, ARRAYSIZE(MK3_A_54_Cyrax_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Cyrax_Extras, ARRAYSIZE(MK3_A_54_Cyrax_Extras) },
};

const sDescTreeNode MK3_A_54_Sektor_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sektor_P1, ARRAYSIZE(MK3_A_54_Sektor_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sektor_P2, ARRAYSIZE(MK3_A_54_Sektor_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sektor_Extras, ARRAYSIZE(MK3_A_54_Sektor_Extras) },
};

const sDescTreeNode MK3_A_54_Nightwolf_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Nightwolf_P1, ARRAYSIZE(MK3_A_54_Nightwolf_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Nightwolf_P2, ARRAYSIZE(MK3_A_54_Nightwolf_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Nightwolf_Extras, ARRAYSIZE(MK3_A_54_Nightwolf_Extras) },
};

const sDescTreeNode MK3_A_54_Sheeva_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sheeva_P1, ARRAYSIZE(MK3_A_54_Sheeva_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sheeva_P2, ARRAYSIZE(MK3_A_54_Sheeva_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sheeva_Extras, ARRAYSIZE(MK3_A_54_Sheeva_Extras) },
};

const sDescTreeNode MK3_A_54_KungLao_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_KungLao_P1, ARRAYSIZE(MK3_A_54_KungLao_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_KungLao_P2, ARRAYSIZE(MK3_A_54_KungLao_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_KungLao_Extras, ARRAYSIZE(MK3_A_54_KungLao_Extras) },
};

const sDescTreeNode MK3_A_54_Kabal_COLLECTION[] =
{
    { L"P1", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kabal_P1, ARRAYSIZE(MK3_A_54_Kabal_P1) },
    { L"P2", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kabal_P2, ARRAYSIZE(MK3_A_54_Kabal_P2) },
    { L"Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kabal_Extras, ARRAYSIZE(MK3_A_54_Kabal_Extras) },
};

const sDescTreeNode MK3_A_54_Motaro_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_Motaro_Palettes, ARRAYSIZE(MK3_A_54_Motaro_Palettes) },
};

const sDescTreeNode MK3_A_54_ShaoKahn_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShaoKahn_Palettes, ARRAYSIZE(MK3_A_54_ShaoKahn_Palettes) },
};

const sDescTreeNode MK3_A_54_NoobSaibot_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_NoobSaibot_Palettes, ARRAYSIZE(MK3_A_54_NoobSaibot_Palettes) },
};

const sDescTreeNode MK3_A_54_Portraits_COLLECTION[] =
{
    { L"Normal", DESC_NODETYPE_TREE, (void*)MK3_A_54_Portraits_Normal, ARRAYSIZE(MK3_A_54_Portraits_Normal) },
    { L"Faded", DESC_NODETYPE_TREE, (void*)MK3_A_54_Portraits_Faded, ARRAYSIZE(MK3_A_54_Portraits_Faded) },
};

const sDescTreeNode MK3_A_54_Backgrounds_COLLECTION[] =
{
    { L"Character Select", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_CharacterSelect, ARRAYSIZE(MK3_A_54_Backgrounds_CharacterSelect) },
    { L"VS Screen", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_VSScreen, ARRAYSIZE(MK3_A_54_Backgrounds_VSScreen) },
    { L"Tower Select Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_TowerSelectExtras, ARRAYSIZE(MK3_A_54_Backgrounds_TowerSelectExtras) },
    { L"Continue Screen", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_ContinueScreen, ARRAYSIZE(MK3_A_54_Backgrounds_ContinueScreen) },
    { L"Insert Credits Screen", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_InsertCreditsScreen, ARRAYSIZE(MK3_A_54_Backgrounds_InsertCreditsScreen) },
    { L"Messages", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_Messages, ARRAYSIZE(MK3_A_54_Backgrounds_Messages) },
};

const sDescTreeNode MK3_A_54_Stages_COLLECTION[] =
{
    { L"The Subway", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheSubway, ARRAYSIZE(MK3_A_54_Stages_TheSubway) },
    { L"The Street", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheStreet, ARRAYSIZE(MK3_A_54_Stages_TheStreet) },
    { L"The Roof", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheRoof, ARRAYSIZE(MK3_A_54_Stages_TheRoof) },
    { L"The Balcony/Noob's Dorfen", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheBalconyNoobsDorfen, ARRAYSIZE(MK3_A_54_Stages_TheBalconyNoobsDorfen) },
    { L"The Bridge", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheBridge, ARRAYSIZE(MK3_A_54_Stages_TheBridge) },
    { L"Soul Chamber", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_SoulChamber, ARRAYSIZE(MK3_A_54_Stages_SoulChamber) },
    { L"Bell Tower", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_BellTower, ARRAYSIZE(MK3_A_54_Stages_BellTower) },
    { L"The Temple", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheTemple, ARRAYSIZE(MK3_A_54_Stages_TheTemple) },
    { L"The Graveyard", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_TheGraveyard, ARRAYSIZE(MK3_A_54_Stages_TheGraveyard) },
    { L"The Pit III", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_ThePitIII, ARRAYSIZE(MK3_A_54_Stages_ThePitIII) },
    { L"Red Portal/Tower Select", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_RedPortalTowerSelect, ARRAYSIZE(MK3_A_54_Stages_RedPortalTowerSelect) },
    { L"Shared Extras", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_SharedExtras, ARRAYSIZE(MK3_A_54_Stages_SharedExtras) },
};

const sDescTreeNode MK3_A_54_VSPortraits_COLLECTION[] =
{
    { L"Cyrax and Smoke", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_CyraxandSmoke, ARRAYSIZE(MK3_A_54_VSPortraits_CyraxandSmoke) },
    { L"Sektor", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Sektor, ARRAYSIZE(MK3_A_54_VSPortraits_Sektor) },
    { L"Sonya", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Sonya, ARRAYSIZE(MK3_A_54_VSPortraits_Sonya) },
    { L"Kano", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Kano, ARRAYSIZE(MK3_A_54_VSPortraits_Kano) },
    { L"Stryker", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Stryker, ARRAYSIZE(MK3_A_54_VSPortraits_Stryker) },
    { L"Kabal", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Kabal, ARRAYSIZE(MK3_A_54_VSPortraits_Kabal) },
    { L"Kung Lao", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_KungLao, ARRAYSIZE(MK3_A_54_VSPortraits_KungLao) },
    { L"Sindel", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Sindel, ARRAYSIZE(MK3_A_54_VSPortraits_Sindel) },
    { L"Liu Kang", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_LiuKang, ARRAYSIZE(MK3_A_54_VSPortraits_LiuKang) },
    { L"Sub-Zero", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_SubZero, ARRAYSIZE(MK3_A_54_VSPortraits_SubZero) },
    { L"Shang Tsung", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_ShangTsung, ARRAYSIZE(MK3_A_54_VSPortraits_ShangTsung) },
    { L"Nightwolf", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Nightwolf, ARRAYSIZE(MK3_A_54_VSPortraits_Nightwolf) },
    { L"Sheeva", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Sheeva, ARRAYSIZE(MK3_A_54_VSPortraits_Sheeva) },
    { L"Jax", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_Jax, ARRAYSIZE(MK3_A_54_VSPortraits_Jax) },
};

const sDescTreeNode MK3_A_54_BonusPalettes_COLLECTION[] =
{
    { L"Frozen Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_FrozenPalettes, ARRAYSIZE(MK3_A_54_BonusPalettes_FrozenPalettes) },
    { L"Soul Scream", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_SoulScream, ARRAYSIZE(MK3_A_54_BonusPalettes_SoulScream) },
    { L"Fatal Scream", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_FatalScream, ARRAYSIZE(MK3_A_54_BonusPalettes_FatalScream) },
    { L"HUD", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_HUD, ARRAYSIZE(MK3_A_54_BonusPalettes_HUD) },
    { L"Tower Select", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_TowerSelect, ARRAYSIZE(MK3_A_54_BonusPalettes_TowerSelect) },
    { L"In-Game Effects", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_InGameEffects, ARRAYSIZE(MK3_A_54_BonusPalettes_InGameEffects) },
    { L"Shared Effects", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_SharedEffects, ARRAYSIZE(MK3_A_54_BonusPalettes_SharedEffects) },
    { L"Kombat Kode", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_KombatKode, ARRAYSIZE(MK3_A_54_BonusPalettes_KombatKode) },
    { L"Hidden Game", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_HiddenGame, ARRAYSIZE(MK3_A_54_BonusPalettes_HiddenGame) },
};

const sDescTreeNode MK3_A_54_AttractMode_COLLECTION[] =
{
    { L"Cutscenes", DESC_NODETYPE_TREE, (void*)MK3_A_54_AttractMode_Cutscenes, ARRAYSIZE(MK3_A_54_AttractMode_Cutscenes) },
};

const sDescTreeNode MK3_A_54_Endings_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_Endings_Palettes, ARRAYSIZE(MK3_A_54_Endings_Palettes) },
};

const sGame_PaletteDataset MK3_A_117_Endings_Palettes[] =
{
    { L"Sonya",         0x8, 0x206, indexMK3ArcadeSprites_Bonus, 0x32 },
    { L"Sindel",        0x4ed4, 0x50d2, indexMK3ArcadeSprites_Bonus, 0x30 },
    { L"Jax",           0xa2ac, 0xa4a6, indexMK3ArcadeSprites_Bonus, 0x25 },
    { L"Stryker",       0xeb06, 0xed04, indexMK3ArcadeSprites_Bonus, 0x33 },
    { L"Liu Kang",      0x13eba, 0x140b6, indexMK3ArcadeSprites_Bonus, 0x29 },
    { L"Kung Lao",      0x18cb0, 0x18eae, indexMK3ArcadeSprites_Bonus, 0x28 },
    { L"Shang Tsung",   0x1c886, 0x1ca82, indexMK3ArcadeSprites_Bonus, 0x2e },
    { L"Sheeva",        0x20f22, 0x21120, indexMK3ArcadeSprites_Bonus, 0x2f },
    { L"Nightwolf",     0x262ec, 0x264ea, indexMK3ArcadeSprites_Bonus, 0x2c },
    { L"Sektor",        0x2a91c, 0x2ab18, indexMK3ArcadeSprites_Bonus, 0x2d },
    { L"Kabal",         0x30672, 0x30872, indexMK3ArcadeSprites_Bonus, 0x26 },
    { L"Kano",          0x359a2, 0x35ba0, indexMK3ArcadeSprites_Bonus, 0x27 },
    { L"Sub-Zero",      0x38a5e, 0x38c5c, indexMK3ArcadeSprites_Bonus, 0x34 },
    { L"Cyrax",         0x3d710, 0x3d908, indexMK3ArcadeSprites_Bonus, 0x24 },
};

const sDescTreeNode MK3_A_117_Endings_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_117_Endings_Palettes, ARRAYSIZE(MK3_A_117_Endings_Palettes) },
};

const sGame_PaletteDataset MK3_A_121_BiographyPortraits_Palettes[] =
{
    { L"Sindel",    0x38e364, 0x38e55e, indexMK3ArcadeSprites_Bonus, 0x20 },
    { L"Sektor",    0x3926cc, 0x3928ba, indexMK3ArcadeSprites_Bonus, 0x1d },
    { L"Stryker",   0x3969b8, 0x396bb4, indexMK3ArcadeSprites_Bonus, 0x22 },
    { L"Sonya",     0x39a854, 0x39aa52, indexMK3ArcadeSprites_Bonus, 0x21 },
    { L"Sub-Zero",  0x39e774, 0x39e96e, indexMK3ArcadeSprites_Bonus, 0x23 },
    { L"Shang Tsung", 0x3a2782, 0x3a2982, indexMK3ArcadeSprites_Bonus, 0x1e },
    { L"Jax",       0x3a67e2, 0x3a69d4, indexMK3ArcadeSprites_Bonus, 0x18 },
    { L"Liu Kang",  0x3aa742, 0x3aa93e, indexMK3ArcadeSprites_Bonus, 0x1b },
    { L"Cyrax",     0x3ae4ae, 0x3ae6a0, indexMK3ArcadeSprites_Bonus, 0x17 },
    { L"Kabal",     0x3b26e2, 0x3b28dc, indexMK3ArcadeSprites_Bonus, 0x19 },
    { L"Kano",      0x3b6a94, 0x3b6c8e, indexMK3ArcadeSprites_Bonus, 0x1a },
    { L"Nightwolf", 0x3ba8b6, 0x3baab0, indexMK3ArcadeSprites_Bonus, 0x1c },
    { L"Sheeva",    0x3be57a, 0x3be772, indexMK3ArcadeSprites_Bonus, 0x1f },
};

const sGame_PaletteDataset MK3_A_121_Endings_Palettes[] =
{
    { L"Smoke", 0x3c2d22, 0x3c2f1c, indexMK3ArcadeSprites_Bonus, 0x31 },
};

const sGame_PaletteDataset MK3_A_121_AttractMode_TitleScreen[] =
{
    { L"Title Screen", 0x3c7242, 0x3c7442, indexMK3ArcadeSprites_Bonus, 0x0b },
};

const sGame_PaletteDataset MK3_A_121_AttractMode_Cutscenes[] =
{
    { L"Liu Kang and Kung Lao", 0x3ceed0, 0x3cf0ce, indexMK3ArcadeSprites_Bonus, 0x03 },
    { L"Message From Raiden",   0x3d6e3c, 0x3d7034, indexMK3ArcadeSprites_Bonus, 0x04 },
    { L"Escape From Outworld",  0x3dcee2, 0x3dd0e0, indexMK3ArcadeSprites_Bonus, 0x01 },
    { L"Lin Kuei Cyberization", 0x3e43a6, 0x3e45a0, indexMK3ArcadeSprites_Bonus, 0x02 },
};

const sDescTreeNode MK3_A_121_BiographyPortraits_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_121_BiographyPortraits_Palettes, ARRAYSIZE(MK3_A_121_BiographyPortraits_Palettes) },
};

const sDescTreeNode MK3_A_121_Endings_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_121_Endings_Palettes, ARRAYSIZE(MK3_A_121_Endings_Palettes) },
};

const sDescTreeNode MK3_A_121_AttractMode_COLLECTION[] =
{
    { L"Title Screen", DESC_NODETYPE_TREE, (void*)MK3_A_121_AttractMode_TitleScreen, ARRAYSIZE(MK3_A_121_AttractMode_TitleScreen) },
    { L"Cutscenes", DESC_NODETYPE_TREE, (void*)MK3_A_121_AttractMode_Cutscenes, ARRAYSIZE(MK3_A_121_AttractMode_Cutscenes) },
};

const sDescTreeNode MK3_A_54_UNITS[] =
{
    { L"Shang Tsung", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShangTsung_COLLECTION, ARRAYSIZE(MK3_A_54_ShangTsung_COLLECTION) },
    { L"Sindel", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sindel_COLLECTION, ARRAYSIZE(MK3_A_54_Sindel_COLLECTION) },
    { L"Jax", DESC_NODETYPE_TREE, (void*)MK3_A_54_Jax_COLLECTION, ARRAYSIZE(MK3_A_54_Jax_COLLECTION) },
    { L"Kano", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kano_COLLECTION, ARRAYSIZE(MK3_A_54_Kano_COLLECTION) },
    { L"Liu Kang", DESC_NODETYPE_TREE, (void*)MK3_A_54_LiuKang_COLLECTION, ARRAYSIZE(MK3_A_54_LiuKang_COLLECTION) },
    { L"Sonya", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sonya_COLLECTION, ARRAYSIZE(MK3_A_54_Sonya_COLLECTION) },
    { L"Stryker", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stryker_COLLECTION, ARRAYSIZE(MK3_A_54_Stryker_COLLECTION) },
    { L"Smoke", DESC_NODETYPE_TREE, (void*)MK3_A_54_Smoke_COLLECTION, ARRAYSIZE(MK3_A_54_Smoke_COLLECTION) },
    { L"Sub-Zero", DESC_NODETYPE_TREE, (void*)MK3_A_54_SubZero_COLLECTION, ARRAYSIZE(MK3_A_54_SubZero_COLLECTION) },
    { L"Cyrax", DESC_NODETYPE_TREE, (void*)MK3_A_54_Cyrax_COLLECTION, ARRAYSIZE(MK3_A_54_Cyrax_COLLECTION) },
    { L"Sektor", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sektor_COLLECTION, ARRAYSIZE(MK3_A_54_Sektor_COLLECTION) },
    { L"Nightwolf", DESC_NODETYPE_TREE, (void*)MK3_A_54_Nightwolf_COLLECTION, ARRAYSIZE(MK3_A_54_Nightwolf_COLLECTION) },
    { L"Sheeva", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sheeva_COLLECTION, ARRAYSIZE(MK3_A_54_Sheeva_COLLECTION) },
    { L"Kung Lao", DESC_NODETYPE_TREE, (void*)MK3_A_54_KungLao_COLLECTION, ARRAYSIZE(MK3_A_54_KungLao_COLLECTION) },
    { L"Kabal", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kabal_COLLECTION, ARRAYSIZE(MK3_A_54_Kabal_COLLECTION) },
    { L"Motaro", DESC_NODETYPE_TREE, (void*)MK3_A_54_Motaro_COLLECTION, ARRAYSIZE(MK3_A_54_Motaro_COLLECTION) },
    { L"Shao Kahn", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShaoKahn_COLLECTION, ARRAYSIZE(MK3_A_54_ShaoKahn_COLLECTION) },
    { L"Noob Saibot", DESC_NODETYPE_TREE, (void*)MK3_A_54_NoobSaibot_COLLECTION, ARRAYSIZE(MK3_A_54_NoobSaibot_COLLECTION) },
    { L"Portraits", DESC_NODETYPE_TREE, (void*)MK3_A_54_Portraits_COLLECTION, ARRAYSIZE(MK3_A_54_Portraits_COLLECTION) },
    { L"Backgrounds", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_COLLECTION, ARRAYSIZE(MK3_A_54_Backgrounds_COLLECTION) },
    { L"Stages", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_COLLECTION, ARRAYSIZE(MK3_A_54_Stages_COLLECTION) },
    { L"VS Portraits", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_COLLECTION, ARRAYSIZE(MK3_A_54_VSPortraits_COLLECTION) },
    { L"Attract Mode", DESC_NODETYPE_TREE, (void*)MK3_A_54_AttractMode_COLLECTION, ARRAYSIZE(MK3_A_54_AttractMode_COLLECTION) },
    { L"Endings", DESC_NODETYPE_TREE, (void*)MK3_A_54_Endings_COLLECTION, ARRAYSIZE(MK3_A_54_Endings_COLLECTION) },
    { L"Bonus Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_COLLECTION, ARRAYSIZE(MK3_A_54_BonusPalettes_COLLECTION) },
};

const sDescTreeNode MK3_A_117_UNITS[] =
{
    { L"Endings", DESC_NODETYPE_TREE, (void*)MK3_A_117_Endings_COLLECTION, ARRAYSIZE(MK3_A_117_Endings_COLLECTION) },
};

const sDescTreeNode MK3_A_121_UNITS[] =
{
    { L"Biography Portraits", DESC_NODETYPE_TREE, (void*)MK3_A_121_BiographyPortraits_COLLECTION, ARRAYSIZE(MK3_A_121_BiographyPortraits_COLLECTION) },
    { L"Endings", DESC_NODETYPE_TREE, (void*)MK3_A_121_Endings_COLLECTION, ARRAYSIZE(MK3_A_121_Endings_COLLECTION) },
    { L"Attract Mode", DESC_NODETYPE_TREE, (void*)MK3_A_121_AttractMode_COLLECTION, ARRAYSIZE(MK3_A_121_AttractMode_COLLECTION) },
};

const sDescTreeNode MK3_PS2_UNITS_JOINED[] =
{
    // 54
    { L"Shang Tsung", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShangTsung_COLLECTION, ARRAYSIZE(MK3_A_54_ShangTsung_COLLECTION), 0x16800 },
    { L"Sindel", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sindel_COLLECTION, ARRAYSIZE(MK3_A_54_Sindel_COLLECTION), 0x16800 },
    { L"Jax", DESC_NODETYPE_TREE, (void*)MK3_A_54_Jax_COLLECTION, ARRAYSIZE(MK3_A_54_Jax_COLLECTION), 0x16800 },
    { L"Kano", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kano_COLLECTION, ARRAYSIZE(MK3_A_54_Kano_COLLECTION), 0x16800 },
    { L"Liu Kang", DESC_NODETYPE_TREE, (void*)MK3_A_54_LiuKang_COLLECTION, ARRAYSIZE(MK3_A_54_LiuKang_COLLECTION), 0x16800 },
    { L"Sonya", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sonya_COLLECTION, ARRAYSIZE(MK3_A_54_Sonya_COLLECTION), 0x16800 },
    { L"Stryker", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stryker_COLLECTION, ARRAYSIZE(MK3_A_54_Stryker_COLLECTION), 0x16800 },
    { L"Smoke", DESC_NODETYPE_TREE, (void*)MK3_A_54_Smoke_COLLECTION, ARRAYSIZE(MK3_A_54_Smoke_COLLECTION), 0x16800 },
    { L"Sub-Zero", DESC_NODETYPE_TREE, (void*)MK3_A_54_SubZero_COLLECTION, ARRAYSIZE(MK3_A_54_SubZero_COLLECTION), 0x16800 },
    { L"Cyrax", DESC_NODETYPE_TREE, (void*)MK3_A_54_Cyrax_COLLECTION, ARRAYSIZE(MK3_A_54_Cyrax_COLLECTION), 0x16800 },
    { L"Sektor", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sektor_COLLECTION, ARRAYSIZE(MK3_A_54_Sektor_COLLECTION), 0x16800 },
    { L"Nightwolf", DESC_NODETYPE_TREE, (void*)MK3_A_54_Nightwolf_COLLECTION, ARRAYSIZE(MK3_A_54_Nightwolf_COLLECTION), 0x16800 },
    { L"Sheeva", DESC_NODETYPE_TREE, (void*)MK3_A_54_Sheeva_COLLECTION, ARRAYSIZE(MK3_A_54_Sheeva_COLLECTION), 0x16800 },
    { L"Kung Lao", DESC_NODETYPE_TREE, (void*)MK3_A_54_KungLao_COLLECTION, ARRAYSIZE(MK3_A_54_KungLao_COLLECTION), 0x16800 },
    { L"Kabal", DESC_NODETYPE_TREE, (void*)MK3_A_54_Kabal_COLLECTION, ARRAYSIZE(MK3_A_54_Kabal_COLLECTION), 0x16800 },
    { L"Motaro", DESC_NODETYPE_TREE, (void*)MK3_A_54_Motaro_COLLECTION, ARRAYSIZE(MK3_A_54_Motaro_COLLECTION), 0x16800 },
    { L"Shao Kahn", DESC_NODETYPE_TREE, (void*)MK3_A_54_ShaoKahn_COLLECTION, ARRAYSIZE(MK3_A_54_ShaoKahn_COLLECTION), 0x16800 },
    { L"Noob Saibot", DESC_NODETYPE_TREE, (void*)MK3_A_54_NoobSaibot_COLLECTION, ARRAYSIZE(MK3_A_54_NoobSaibot_COLLECTION), 0x16800 },
    { L"Portraits", DESC_NODETYPE_TREE, (void*)MK3_A_54_Portraits_COLLECTION, ARRAYSIZE(MK3_A_54_Portraits_COLLECTION), 0x16800 },
    { L"Backgrounds", DESC_NODETYPE_TREE, (void*)MK3_A_54_Backgrounds_COLLECTION, ARRAYSIZE(MK3_A_54_Backgrounds_COLLECTION), 0x16800 },
    { L"Stages", DESC_NODETYPE_TREE, (void*)MK3_A_54_Stages_COLLECTION, ARRAYSIZE(MK3_A_54_Stages_COLLECTION), 0x16800 },
    { L"VS Portraits", DESC_NODETYPE_TREE, (void*)MK3_A_54_VSPortraits_COLLECTION, ARRAYSIZE(MK3_A_54_VSPortraits_COLLECTION), 0x16800 },
    { L"Attract Mode (54)", DESC_NODETYPE_TREE, (void*)MK3_A_54_AttractMode_COLLECTION, ARRAYSIZE(MK3_A_54_AttractMode_COLLECTION), 0x16800 },
    { L"Endings (54)", DESC_NODETYPE_TREE, (void*)MK3_A_54_Endings_COLLECTION, ARRAYSIZE(MK3_A_54_Endings_COLLECTION), 0x16800 },
    { L"Bonus Palettes", DESC_NODETYPE_TREE, (void*)MK3_A_54_BonusPalettes_COLLECTION, ARRAYSIZE(MK3_A_54_BonusPalettes_COLLECTION), 0x16800 },

    // 117
    { L"Endings (117)", DESC_NODETYPE_TREE, (void*)MK3_A_117_Endings_COLLECTION, ARRAYSIZE(MK3_A_117_Endings_COLLECTION), 0x1116800 },

    // 121
    { L"Biography Portraits", DESC_NODETYPE_TREE, (void*)MK3_A_121_BiographyPortraits_COLLECTION, ARRAYSIZE(MK3_A_121_BiographyPortraits_COLLECTION), 0xd16800 },
    { L"Endings (121)", DESC_NODETYPE_TREE, (void*)MK3_A_121_Endings_COLLECTION, ARRAYSIZE(MK3_A_121_Endings_COLLECTION), 0xd16800 },
    { L"Attract Mode (121)", DESC_NODETYPE_TREE, (void*)MK3_A_121_AttractMode_COLLECTION, ARRAYSIZE(MK3_A_121_AttractMode_COLLECTION), 0xd16800 },
};
