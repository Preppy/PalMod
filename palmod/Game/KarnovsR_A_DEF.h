#pragma once

#define k_krNameKey_Jean L"Jean"
#define k_krNameKey_Karnov L"Karnov"
#define k_krNameKey_Matlok L"Matlok"
#define k_krNameKey_Yungmie L"Yungmie"
#define k_krNameKey_Zazie L"Zazie"
#define k_krNameKey_WeakpointUnit L"Shared Weak Points"
#define k_krNameKey_Punch L"Punch"
#define k_krNameKey_Kick L"Kick"
#define k_krNameKey_Weakpoints_P_YungmieZazie L"P Yungmie's sash, Zazie's bandana"
#define k_krNameKey_Weakpoints_P_JeanMatlokKarnov L"P Jean's legband, Matlok's headphones, Karnov's necklace"
#define k_krNameKey_Weakpoints_K_YungmieZazie L"K Yungmie's sash, Zazie's bandana"
#define k_krNameKey_Weakpoints_K_JeanMatlokKarnov L"K Jean's legband, Matlok's headphones, Karnov's necklace"

const std::vector<uint16_t> KARNOVSR_A_IMGIDS_USED =
{
    indexKarnovsRSprites_Clown,         // 0x00
    indexKarnovsRSprites_Feilin,        // 0x01
    indexKarnovsRSprites_Jean,          // 0x02
    indexKarnovsRSprites_Karnov,        // 0x03
    indexKarnovsRSprites_Lee,           // 0x04
    indexKarnovsRSprites_Marstorius,    // 0x05
    indexKarnovsRSprites_Matlok,        // 0x06
    indexKarnovsRSprites_Mizoguchi,     // 0x07
    indexKarnovsRSprites_Ray,           // 0x08
    indexKarnovsRSprites_Ryoko,         // 0x09
    indexKarnovsRSprites_Samchay,       // 0x0a
    indexKarnovsRSprites_Yungmie,       // 0x0b
    indexKarnovsRSprites_Zazie,         // 0x0c
    indexKarnovsRSprites_Bonus,         // 0x0d
    indexKarnovsRSprites_Stages,        // 0x0e
};

const sGame_PaletteDataset KarnovsR_A_RAY_PUNCH_PALETTES[] =
{
    { L"Ray P", 0x65800, 0x65820, indexKarnovsRSprites_Ray, 0 },
    { L"Ray P Portraits", 0x66000, 0x66040, indexKarnovsRSprites_Ray, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_FEILIN_PUNCH_PALETTES[] =
{
    { L"Feilin P", 0x65820, 0x65840, indexKarnovsRSprites_Feilin, 0, &pairNext },
    { L"Feilin P weak point: armor", 0x659C0, 0x659E0, indexKarnovsRSprites_Feilin, 0x01 },
    { L"Feilin P Portraits", 0x66040, 0x66060, indexKarnovsRSprites_Feilin, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_RYOKO_PUNCH_PALETTES[] =
{
    { L"Ryoko P", 0x65840, 0x65860, indexKarnovsRSprites_Ryoko, 0 },
    { L"Ryoko P Portraits", 0x66060, 0x66080, indexKarnovsRSprites_Ryoko, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_MATLOK_PUNCH_PALETTES[] =
{
    { L"Matlok P", 0x65860, 0x65880, indexKarnovsRSprites_Matlok, 0, &pairHandledInCode },
    { L"Matlok P Portraits", 0x66080, 0x660C0, indexKarnovsRSprites_Matlok, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_SAMCHAY_PUNCH_PALETTES[] =
{
    { L"Samchay P", 0x65880, 0x658A0, indexKarnovsRSprites_Samchay, 0 },
    { L"Samchay P Portraits", 0x660C0, 0x66100, indexKarnovsRSprites_Samchay, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_LEE_PUNCH_PALETTES[] =
{
    { L"Lee P", 0x658A0, 0x658C0, indexKarnovsRSprites_Lee, 0 },
    { L"Lee P Portraits", 0x66100, 0x66120, indexKarnovsRSprites_Lee, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_MIZOGUCHI_PUNCH_PALETTES[] =
{
    { L"Mizoguchi P", 0x658C0, 0x658E0, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"Mizoguchi", 0x66120, 0x66140, indexKarnovsRSprites_Mizoguchi, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_JEAN_PUNCH_PALETTES[] =
{
    { L"Jean P", 0x658E0, 0x65900, indexKarnovsRSprites_Jean, 0, &pairHandledInCode },
    { L"Jean P Portraits", 0x66140, 0x66180, indexKarnovsRSprites_Jean, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_MARSTORIUS_PUNCH_PALETTES[] =
{
    { L"Marstorius P", 0x65900, 0x65920, indexKarnovsRSprites_Marstorius, 0 },
    { L"Marstorius P Portraits", 0x66180, 0x661C0, indexKarnovsRSprites_Marstorius, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_YUNGMIE_PUNCH_PALETTES[] =
{
    { L"Yungmie P", 0x65920, 0x65940, indexKarnovsRSprites_Yungmie, 0, &pairHandledInCode },
    { L"Yungmie P Portraits", 0x66200, 0x66220, indexKarnovsRSprites_Yungmie, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_ZAZIE_PUNCH_PALETTES[] =
{
    { L"Zazie P", 0x65940, 0x65960, indexKarnovsRSprites_Zazie, 0, &pairHandledInCode },
    { L"Zazie P Portraits", 0x66220, 0x66260, indexKarnovsRSprites_Zazie, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_CLOWN_PUNCH_PALETTES[] =
{
    { L"Clown P", 0x65960, 0x65980, indexKarnovsRSprites_Clown, 0 },
    { L"Clown P Portraits", 0x661C0, 0x66200, indexKarnovsRSprites_Clown, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_KARNOV_PUNCH_PALETTES[] =
{
    { L"Karnov P", 0x65980, 0x659A0, indexKarnovsRSprites_Karnov, 0, &pairHandledInCode },
    { L"Karnov P Portraits", 0x66260, 0x66280, indexKarnovsRSprites_Karnov, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_RAY_KICK_PALETTES[] =
{
    { L"Ray K", 0x65A00, 0x65A20, indexKarnovsRSprites_Ray, 0 },
    { L"Ray K Portraits", 0x66280, 0x662C0, indexKarnovsRSprites_Ray, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_FEILIN_KICK_PALETTES[] =
{
    { L"Feilin K", 0x65A20, 0x65A40, indexKarnovsRSprites_Feilin, 0, &pairNext },
    { L"Feilin K weak point: armor", 0x65BC0, 0x65BE0, indexKarnovsRSprites_Feilin, 0x01 },
    { L"Feilin K Portraits", 0x662C0, 0x662E0, indexKarnovsRSprites_Feilin, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_RYOKO_KICK_PALETTES[] =
{
    { L"Ryoko K", 0x65A40, 0x65A60, indexKarnovsRSprites_Ryoko, 0},
    { L"Ryoko K Portraits", 0x662E0, 0x66300, indexKarnovsRSprites_Ryoko, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_MATLOK_KICK_PALETTES[] =
{
    { L"Matlok K", 0x65A60, 0x65A80, indexKarnovsRSprites_Matlok, 0, &pairHandledInCode },
    { L"Matlok K Portraits", 0x66300, 0x66340, indexKarnovsRSprites_Matlok, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_SAMCHAY_KICK_PALETTES[] =
{
    { L"Samchay K", 0x65A80, 0x65AA0, indexKarnovsRSprites_Samchay, 0 },
    { L"Samchay K Portraits", 0x66340, 0x66380, indexKarnovsRSprites_Samchay, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_LEE_KICK_PALETTES[] =
{
    { L"Lee K", 0x65AA0, 0x65AC0, indexKarnovsRSprites_Lee, 0 },
    { L"Lee K Portraits", 0x66380, 0x663A0, indexKarnovsRSprites_Lee, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_MIZOGUCHI_KICK_PALETTES[] =
{
    { L"Mizoguchi K", 0x65AC0, 0x65AE0, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"Mizoguchi K Portraits", 0x663A0, 0x663C0, indexKarnovsRSprites_Mizoguchi, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_JEAN_KICK_PALETTES[] =
{
    { L"Jean K", 0x65AE0, 0x65B00, indexKarnovsRSprites_Jean, 0, &pairHandledInCode },
    { L"Jean K Portraits", 0x663C0, 0x66400, indexKarnovsRSprites_Jean, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_MARSTORIUS_KICK_PALETTES[] =
{
    { L"Marstorius K", 0x65B00, 0x65B20, indexKarnovsRSprites_Marstorius, 0 },
    { L"Marstorius K Portraits", 0x66400, 0x66440, indexKarnovsRSprites_Marstorius, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_YUNGMIE_KICK_PALETTES[] =
{
    { L"Yungmie K", 0x65B20, 0x65B40, indexKarnovsRSprites_Yungmie, 0, &pairHandledInCode },
    { L"Yungmie K Portraits", 0x66480, 0x664A0, indexKarnovsRSprites_Yungmie, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_ZAZIE_KICK_PALETTES[] =
{
    { L"Zazie K", 0x65B40, 0x65B60, indexKarnovsRSprites_Zazie, 0, &pairHandledInCode },
    { L"Zazie K Portraits", 0x664A0, 0x664E0, indexKarnovsRSprites_Zazie, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_CLOWN_KICK_PALETTES[] =
{
    { L"Clown K", 0x65B60, 0x65B80, indexKarnovsRSprites_Clown, 0 },
    { L"Clown K Portraits", 0x66440, 0x66480, indexKarnovsRSprites_Clown, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_KARNOV_KICK_PALETTES[] =
{
    { L"Karnov K", 0x65B80, 0x65BA0, indexKarnovsRSprites_Karnov, 0, &pairHandledInCode },
    { L"Karnov K Portraits", 0x664E0, 0x66500, indexKarnovsRSprites_Karnov, 0x03 },
};

const sGame_PaletteDataset KarnovsR_A_KARNOV_WEAKPOINT_PALETTES_P[] =
{
    { k_krNameKey_Weakpoints_P_YungmieZazie,      0x659A0, 0x659C0, indexKarnovsRSprites_Bonus, 0x00 },
    { k_krNameKey_Weakpoints_P_JeanMatlokKarnov,  0x659e0, 0x65a00, indexKarnovsRSprites_Bonus, 0x01 },
};

const sGame_PaletteDataset KarnovsR_A_KARNOV_WEAKPOINT_PALETTES_K[] =
{
    { k_krNameKey_Weakpoints_K_YungmieZazie,      0x65BA0, 0x65BC0, indexKarnovsRSprites_Bonus, 0x00 },
    { k_krNameKey_Weakpoints_K_JeanMatlokKarnov,  0x65Be0, 0x65c00, indexKarnovsRSprites_Bonus, 0x01 },
};

const sGame_PaletteDataset KarnovsR_A_RAY_SELECTICON_PALETTES[] =
{
    { L"Ray", 0x65420, 0x65440, indexKarnovsRSprites_Ray, 0x02 },
    { L"Ray Grayed", 0x65620, 0x65640, indexKarnovsRSprites_Ray, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_FEILIN_SELECTICON_PALETTES[] =
{
    { L"Feilin", 0x65440, 0x65460, indexKarnovsRSprites_Feilin, 0x02 },
    { L"Feilin Grayed", 0x65640, 0x65660, indexKarnovsRSprites_Feilin, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_RYOKO_SELECTICON_PALETTES[] =
{
    { L"Ryoko", 0x65460, 0x65480, indexKarnovsRSprites_Ryoko, 0x02 },
    { L"Ryoko Grayed", 0x65660, 0x65680, indexKarnovsRSprites_Ryoko, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_MATLOK_SELECTICON_PALETTES[] =
{
    { L"Matlok", 0x65480, 0x654A0, indexKarnovsRSprites_Matlok, 0x02 },
    { L"Matlok Grayed", 0x65680, 0x656a0, indexKarnovsRSprites_Matlok, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_SAMCHAY_SELECTICON_PALETTES[] =
{
    { L"Samchay", 0x654A0, 0x654C0, indexKarnovsRSprites_Samchay, 0x02 },
    { L"Samchay Grayed", 0x656a0, 0x656c0, indexKarnovsRSprites_Samchay, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_LEE_SELECTICON_PALETTES[] =
{
    { L"Lee", 0x654C0, 0x654E0, indexKarnovsRSprites_Lee, 0x02 },
    { L"Lee Grayed", 0x656c0, 0x656e0, indexKarnovsRSprites_Lee, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_MIZOGUCHI_SELECTICON_PALETTES[] =
{
    { L"Mizoguchi", 0x654E0, 0x65500, indexKarnovsRSprites_Mizoguchi, 0x02 },
    { L"Mizoguchi Grayed", 0x656e0, 0x65700, indexKarnovsRSprites_Mizoguchi, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_JEAN_SELECTICON_PALETTES[] =
{
    { L"Jean", 0x65500, 0x65520, indexKarnovsRSprites_Jean, 0x02 },
    { L"Jean Grayed", 0x65700, 0x65720, indexKarnovsRSprites_Jean, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_MARSTORIUS_SELECTICON_PALETTES[] =
{
    { L"Marstorius", 0x65520, 0x65540, indexKarnovsRSprites_Marstorius, 0x02 },
    { L"Marstorius Grayed", 0x65720, 0x65740, indexKarnovsRSprites_Marstorius, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_YUNGMIE_SELECTICON_PALETTES[] =
{
    { L"Yungmie", 0x65540, 0x65560, indexKarnovsRSprites_Yungmie, 0x02 },
    { L"Yungmie Grayed", 0x65740, 0x65760, indexKarnovsRSprites_Yungmie, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_ZAZIE_SELECTICON_PALETTES[] =
{
    { L"Zazie", 0x65560, 0x65580, indexKarnovsRSprites_Zazie, 0x02 },
    { L"Zazie Grayed", 0x65760, 0x65780, indexKarnovsRSprites_Zazie, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_CLOWN_SELECTICON_PALETTES[] =
{
    { L"Clown", 0x65580, 0x655A0, indexKarnovsRSprites_Clown, 0x02 },
    { L"Clown Grayed", 0x65780, 0x657a0, indexKarnovsRSprites_Clown, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_KARNOV_SELECTICON_PALETTES[] =
{
    { L"Karnov", 0x655A0, 0x655C0, indexKarnovsRSprites_Karnov, 0x02 },
    { L"Karnov Grayed", 0x657a0, 0x657c0, indexKarnovsRSprites_Karnov, 0x02 },
};

const sGame_PaletteDataset KarnovsR_A_OX_PALETTES[] =
{
    { L"Ox",                0x66BC0, 0x66Be0, indexKarnovsRSprites_Bonus, 0x02 },
    { L"Pre-Fight Trophy",  0x66b20, 0x66b40, indexKarnovsRSprites_Bonus, 0x03 },
};

const sDescTreeNode KarnovsR_A_KARNOV_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_KARNOV_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_KARNOV_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_KARNOV_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_KARNOV_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_KARNOV_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_KARNOV_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_CLOWN_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_CLOWN_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_CLOWN_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_CLOWN_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_CLOWN_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_CLOWN_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_CLOWN_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_ZAZIE_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_ZAZIE_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_ZAZIE_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_ZAZIE_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_ZAZIE_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_ZAZIE_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_ZAZIE_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_YUNGMIE_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_YUNGMIE_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_YUNGMIE_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_YUNGMIE_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_YUNGMIE_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_YUNGMIE_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_YUNGMIE_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_MARSTORIUS_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MARSTORIUS_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_MARSTORIUS_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MARSTORIUS_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_MARSTORIUS_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MARSTORIUS_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_MARSTORIUS_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_JEAN_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_JEAN_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_JEAN_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_JEAN_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_JEAN_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_JEAN_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_JEAN_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_MIZOGUCHI_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MIZOGUCHI_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_MIZOGUCHI_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MIZOGUCHI_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_MIZOGUCHI_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MIZOGUCHI_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_MIZOGUCHI_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_LEE_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_LEE_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_LEE_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_LEE_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_LEE_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_LEE_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_LEE_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_SAMCHAY_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_SAMCHAY_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_SAMCHAY_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_SAMCHAY_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_SAMCHAY_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_SAMCHAY_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_SAMCHAY_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_MATLOK_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MATLOK_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_MATLOK_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MATLOK_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_MATLOK_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_MATLOK_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_MATLOK_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_RYOKO_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_RYOKO_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_RYOKO_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_RYOKO_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_RYOKO_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_RYOKO_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_RYOKO_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_FEILIN_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_FEILIN_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_FEILIN_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_FEILIN_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_FEILIN_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_FEILIN_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_FEILIN_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_RAY_COLLECTION[] =
{
    { L"Punch", DESC_NODETYPE_TREE, (void*)KarnovsR_A_RAY_PUNCH_PALETTES, ARRAYSIZE(KarnovsR_A_RAY_PUNCH_PALETTES) },
    { L"Kick", DESC_NODETYPE_TREE, (void*)KarnovsR_A_RAY_KICK_PALETTES, ARRAYSIZE(KarnovsR_A_RAY_KICK_PALETTES) },
    { L"Select Icons", DESC_NODETYPE_TREE, (void*)KarnovsR_A_RAY_SELECTICON_PALETTES, ARRAYSIZE(KarnovsR_A_RAY_SELECTICON_PALETTES) },
};

const sDescTreeNode KarnovsR_A_OX_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsR_A_OX_PALETTES, ARRAYSIZE(KarnovsR_A_OX_PALETTES) },
};

const sDescTreeNode KarnovsR_A_WEAKPOINT_COLLECTION[] =
{
    { k_krNameKey_Punch, DESC_NODETYPE_TREE, (void*)KarnovsR_A_KARNOV_WEAKPOINT_PALETTES_P, ARRAYSIZE(KarnovsR_A_KARNOV_WEAKPOINT_PALETTES_P) },
    { k_krNameKey_Kick, DESC_NODETYPE_TREE, (void*)KarnovsR_A_KARNOV_WEAKPOINT_PALETTES_K, ARRAYSIZE(KarnovsR_A_KARNOV_WEAKPOINT_PALETTES_K) },
};

const sGame_PaletteDataset KarnovsR_A_HUD_Lifebar[] =
{
    { L"Total Wins/Coins",  0x65140, 0x65160, indexKarnovsRSprites_Bonus, 0x04 },
    { L"Win Icons",         0x651a0, 0x651c0, indexKarnovsRSprites_Bonus, 0x05 },
    { L"Lifebars and Timer", 0x651c0, 0x651e0, indexKarnovsRSprites_Bonus, 0x06 },
};

const sGame_PaletteDataset KarnovsR_A_HUD_Text[] =
{
    { L"Yellow/Punch Palette",                          0x65040, 0x65060, indexKarnovsRSprites_Bonus, 0x07 },
    { L"Red",                                           0x65060, 0x65080, indexKarnovsRSprites_Bonus, 0x07 },
    { L"Green/Kick Palette",                            0x65080, 0x650a0, indexKarnovsRSprites_Bonus, 0x07 },
    { L"Names/Loses/Time Up/Big Tornado",               0x652a0, 0x652c0, indexKarnovsRSprites_Bonus, 0x08 },
    { L"FIGHT!",                                        0x65380, 0x653a0, indexKarnovsRSprites_Bonus, 0x09 },
    { L"Player Select/Round #/WINS/Bonus/GAME OVER",    0x65220, 0x65240, indexKarnovsRSprites_Bonus, 0x0a },
    { L"Continue Numbers",                              0x653a0, 0x653c0, indexKarnovsRSprites_Bonus, 0x0b },
};

const sGame_PaletteDataset KarnovsR_A_Intro_KarnovsMessage[] =
{
    { L"Karnov",        0x66a00, 0x66aa0, indexKarnovsRSprites_Bonus, 0x0c },
    { L"Ray's Fist",    0x66b80, 0x66ba0, indexKarnovsRSprites_Bonus, 0x0d },
    { L"Glass Shatter", 0x66ba0, 0x66bc0, indexKarnovsRSprites_Bonus, 0x0e },
};

const sGame_PaletteDataset KarnovsR_A_Intro_BackgroundFire[] =
{
    { L"1/7", 0x14594, 0x145b4, indexKarnovsRSprites_Bonus, 0x0f },
    { L"2/7", 0x145b4, 0x145d4, indexKarnovsRSprites_Bonus, 0x0f },
    { L"3/7", 0x145d4, 0x145f4, indexKarnovsRSprites_Bonus, 0x0f },
    { L"4/7", 0x145f4, 0x14614, indexKarnovsRSprites_Bonus, 0x0f },
    { L"5/7", 0x14614, 0x14634, indexKarnovsRSprites_Bonus, 0x0f },
    { L"6/7", 0x14634, 0x14654, indexKarnovsRSprites_Bonus, 0x0f },
    { L"7/7", 0x14654, 0x14674, indexKarnovsRSprites_Bonus, 0x0f },
};

const sGame_PaletteDataset KarnovsR_A_Intro_TitleScreenJapanUSA[] =
{
    { L"Fighter's History (Old Logo)",  0x66b40, 0x66b60, indexKarnovsRSprites_Bonus, 0x11 },
    { L"Fighter's History (Pop-In)",    0x66ac0, 0x66ae0, indexKarnovsRSprites_Bonus, 0x12, &pairNext },
    { L"Dynamite (Pop-In)",             0x66ae0, 0x66b00, indexKarnovsRSprites_Bonus, 0x13, &pairPrevious },
    { L"Title Flash 1/10",              0x13e82, 0x13ea2, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 2/10",              0x13ea2, 0x13ec2, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 3/10",              0x13ec2, 0x13ee2, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 4/10",              0x13ee2, 0x13f02, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 5/10",              0x13f02, 0x13f22, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 6/10",              0x13f22, 0x13f42, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 7/10",              0x13f42, 0x13f62, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 8/10",              0x13f62, 0x13f82, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 9/10",              0x13f82, 0x13fa2, indexKarnovsRSprites_Bonus, 0x14 },
    { L"Title Flash 10/10",             0x13fa2, 0x13fc2, indexKarnovsRSprites_Bonus, 0x14 },
};

const sGame_PaletteDataset KarnovsR_A_Intro_TitleScreenEurope[] =
{
    { L"Karnov's",              0x65fa0, 0x65fc0, indexKarnovsRSprites_Bonus, 0x15, &pairNext },
    { L"REVENGE",               0x65fc0, 0x65fe0, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious },
    { L"REVENGE Flash 1/10",    0x13fc2, 0x13fe2, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious2 },
    { L"REVENGE Flash 2/10",    0x13fe2, 0x14002, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious3 },
    { L"REVENGE Flash 3/10",    0x14002, 0x14022, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious4 },
    { L"REVENGE Flash 4/10",    0x14022, 0x14042, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious5 },
    { L"REVENGE Flash 5/10",    0x14042, 0x14062, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious6 },
    { L"REVENGE Flash 6/10",    0x14062, 0x14082, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious7 },
    { L"REVENGE Flash 7/10",    0x14082, 0x140a2, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious8 },
    { L"REVENGE Flash 8/10",    0x140a2, 0x140c2, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious9 },
    { L"REVENGE Flash 9/10",    0x140c2, 0x140e2, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious10 },
    { L"REVENGE Flash 10/10",   0x140e2, 0x14102, indexKarnovsRSprites_Bonus, 0x16, &pairPrevious11 },
};

const sGame_PaletteDataset KarnovsR_A_Intro_DemoTitle[] =
{
    { L"Demo Title (Europe)",       0x650a0, 0x650c0, indexKarnovsRSprites_Bonus, 0x17 },
    { L"Demo Title (Japan/USA)",    0x65180, 0x651a0, indexKarnovsRSprites_Bonus, 0x10 },
};

const sGame_PaletteDataset KarnovsR_A_Endings_DeformedFighters[] =
{
    { L"Ray",           0x66800, 0x66820, indexKarnovsRSprites_Bonus, 0x18 },
    { L"Feilin",        0x66820, 0x66840, indexKarnovsRSprites_Bonus, 0x19 },
    { L"Ryoko",         0x66840, 0x66860, indexKarnovsRSprites_Bonus, 0x1a },
    { L"Matlok",        0x66860, 0x66880, indexKarnovsRSprites_Bonus, 0x1b },
    { L"Samchay",       0x66880, 0x668a0, indexKarnovsRSprites_Bonus, 0x1c },
    { L"Lee",           0x668a0, 0x668c0, indexKarnovsRSprites_Bonus, 0x1d },
    { L"Mizoguchi",     0x668c0, 0x668e0, indexKarnovsRSprites_Bonus, 0x1e },
    { L"Jean",          0x668e0, 0x66900, indexKarnovsRSprites_Bonus, 0x1f },
    { L"Marstorius",    0x66900, 0x66920, indexKarnovsRSprites_Bonus, 0x20 },
    { L"Yungmie",       0x66920, 0x66940, indexKarnovsRSprites_Bonus, 0x21 },
    { L"Zazie",         0x66940, 0x66960, indexKarnovsRSprites_Bonus, 0x22 },
    { L"Clown",         0x66960, 0x66980, indexKarnovsRSprites_Bonus, 0x23 },
    { L"Karnov",        0x66980, 0x669a0, indexKarnovsRSprites_Bonus, 0x24 },
};

const sGame_PaletteDataset KarnovsR_A_BonusPalettes_CharacterSelect[] =
{
    { L"Select Cursor", 0x655c0, 0x655e0, indexKarnovsRSprites_Bonus, 0x2e },
    { L"VS",            0x66b60, 0x66b80, indexKarnovsRSprites_Bonus, 0x2c },
};

const sGame_PaletteDataset KarnovsR_A_BonusPalettes_Backgrounds[] =
{
    { L"Victory Screen",                0x650c0, 0x650e0, indexKarnovsRSprites_Bonus, 0x2d },
    { L"Character Select",              0x650e0, 0x65100, indexKarnovsRSprites_Bonus, 0x2d },
    { L"AES Difficulty/How To Play",    0x65100, 0x65120, indexKarnovsRSprites_Bonus, 0x2d },
    { L"Score Rankings",                0x65120, 0x65140, indexKarnovsRSprites_Bonus, 0x2d },
};

const sGame_PaletteDataset KarnovsR_A_BonusPalettes_HowToPlay[] =
{
    { L"A Button/Joystick",     0x65c00, 0x65c20, indexKarnovsRSprites_Bonus, 0x25 },
    { L"B Button",              0x65c20, 0x65c40, indexKarnovsRSprites_Bonus, 0x26 },
    { L"C Button",              0x65c40, 0x65c60, indexKarnovsRSprites_Bonus, 0x27 },
    { L"D Button",              0x65c60, 0x65c80, indexKarnovsRSprites_Bonus, 0x28 },
    { L"Arrows",                0x65c80, 0x65ca0, indexKarnovsRSprites_Bonus, 0x29 },
    { L"Fist and Foot",         0x65ca0, 0x65cc0, indexKarnovsRSprites_Bonus, 0x2a },
    { L"Text Box",              0x65160, 0x65180, indexKarnovsRSprites_Bonus, 0x2b },
};

const sDescTreeNode KarnovsR_A_HUD_COLLECTION[] =
{
    { L"Lifebar", DESC_NODETYPE_TREE, (void*)KarnovsR_A_HUD_Lifebar, ARRAYSIZE(KarnovsR_A_HUD_Lifebar) },
    { L"Text", DESC_NODETYPE_TREE, (void*)KarnovsR_A_HUD_Text, ARRAYSIZE(KarnovsR_A_HUD_Text) },
};

const sDescTreeNode KarnovsR_A_Intro_COLLECTION[] =
{
    { L"Karnov's Message", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_KarnovsMessage, ARRAYSIZE(KarnovsR_A_Intro_KarnovsMessage) },
    { L"Background Fire", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_BackgroundFire, ARRAYSIZE(KarnovsR_A_Intro_BackgroundFire) },
    { L"Title Screen (Japan/USA)", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_TitleScreenJapanUSA, ARRAYSIZE(KarnovsR_A_Intro_TitleScreenJapanUSA) },
    { L"Title Screen (Europe)", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_TitleScreenEurope, ARRAYSIZE(KarnovsR_A_Intro_TitleScreenEurope) },
    { L"Demo Title", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_DemoTitle, ARRAYSIZE(KarnovsR_A_Intro_DemoTitle) },
};

const sDescTreeNode KarnovsR_A_Endings_COLLECTION[] =
{
    { L"Deformed Fighters", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Endings_DeformedFighters, ARRAYSIZE(KarnovsR_A_Endings_DeformedFighters) },
};

const sDescTreeNode KarnovsR_A_BonusPalettes_COLLECTION[] =
{
    { L"Character Select", DESC_NODETYPE_TREE, (void*)KarnovsR_A_BonusPalettes_CharacterSelect, ARRAYSIZE(KarnovsR_A_BonusPalettes_CharacterSelect) },
    { L"Backgrounds", DESC_NODETYPE_TREE, (void*)KarnovsR_A_BonusPalettes_Backgrounds, ARRAYSIZE(KarnovsR_A_BonusPalettes_Backgrounds) },
    { L"How To Play", DESC_NODETYPE_TREE, (void*)KarnovsR_A_BonusPalettes_HowToPlay, ARRAYSIZE(KarnovsR_A_BonusPalettes_HowToPlay) },
};

const sDescTreeNode KarnovsR_A_UNITS_ARCADE[] =
{
    // NOTICE: several units have a dependency on the location of the shared WEAKPOINT unit.
    // If you do move things around, make sure to test Matlok and the others.

    { L"Ray",         DESC_NODETYPE_TREE, (void*)KarnovsR_A_RAY_COLLECTION, ARRAYSIZE(KarnovsR_A_RAY_COLLECTION) },
    { L"Feilin",      DESC_NODETYPE_TREE, (void*)KarnovsR_A_FEILIN_COLLECTION, ARRAYSIZE(KarnovsR_A_FEILIN_COLLECTION) },
    { L"Ryoko",       DESC_NODETYPE_TREE, (void*)KarnovsR_A_RYOKO_COLLECTION, ARRAYSIZE(KarnovsR_A_RYOKO_COLLECTION) },
    { k_krNameKey_Matlok,  DESC_NODETYPE_TREE, (void*)KarnovsR_A_MATLOK_COLLECTION, ARRAYSIZE(KarnovsR_A_MATLOK_COLLECTION) },
    { L"Samchay",     DESC_NODETYPE_TREE, (void*)KarnovsR_A_SAMCHAY_COLLECTION, ARRAYSIZE(KarnovsR_A_SAMCHAY_COLLECTION) },
    { L"Lee",         DESC_NODETYPE_TREE, (void*)KarnovsR_A_LEE_COLLECTION, ARRAYSIZE(KarnovsR_A_LEE_COLLECTION) },
    { L"Mizoguchi",   DESC_NODETYPE_TREE, (void*)KarnovsR_A_MIZOGUCHI_COLLECTION, ARRAYSIZE(KarnovsR_A_MIZOGUCHI_COLLECTION) },
    { k_krNameKey_Jean,    DESC_NODETYPE_TREE, (void*)KarnovsR_A_JEAN_COLLECTION, ARRAYSIZE(KarnovsR_A_JEAN_COLLECTION) },
    { L"Marstorius",  DESC_NODETYPE_TREE, (void*)KarnovsR_A_MARSTORIUS_COLLECTION, ARRAYSIZE(KarnovsR_A_MARSTORIUS_COLLECTION) },
    { k_krNameKey_Yungmie, DESC_NODETYPE_TREE, (void*)KarnovsR_A_YUNGMIE_COLLECTION, ARRAYSIZE(KarnovsR_A_YUNGMIE_COLLECTION) },
    { k_krNameKey_Zazie,   DESC_NODETYPE_TREE, (void*)KarnovsR_A_ZAZIE_COLLECTION, ARRAYSIZE(KarnovsR_A_ZAZIE_COLLECTION) },
    { L"Clown",       DESC_NODETYPE_TREE, (void*)KarnovsR_A_CLOWN_COLLECTION, ARRAYSIZE(KarnovsR_A_CLOWN_COLLECTION) },
    { k_krNameKey_Karnov,  DESC_NODETYPE_TREE, (void*)KarnovsR_A_KARNOV_COLLECTION, ARRAYSIZE(KarnovsR_A_KARNOV_COLLECTION) },
    { L"Ox",          DESC_NODETYPE_TREE, (void*)KarnovsR_A_OX_COLLECTION, ARRAYSIZE(KarnovsR_A_OX_COLLECTION) },
    { k_krNameKey_WeakpointUnit, DESC_NODETYPE_TREE, (void*)KarnovsR_A_WEAKPOINT_COLLECTION, ARRAYSIZE(KarnovsR_A_WEAKPOINT_COLLECTION) },

    { L"HUD", DESC_NODETYPE_TREE, (void*)KarnovsR_A_HUD_COLLECTION, ARRAYSIZE(KarnovsR_A_HUD_COLLECTION) },
    { L"Intro", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_COLLECTION, ARRAYSIZE(KarnovsR_A_Intro_COLLECTION) },
    { L"Endings", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Endings_COLLECTION, ARRAYSIZE(KarnovsR_A_Endings_COLLECTION) },
    { L"Bonus Palettes", DESC_NODETYPE_TREE, (void*)KarnovsR_A_BonusPalettes_COLLECTION, ARRAYSIZE(KarnovsR_A_BonusPalettes_COLLECTION) },

    // NOTICE: several units have a dependency on the location of the shared WEAKPOINT unit.
    // If you do move things around, make sure to test Matlok and the others.
};

// Ray:
// Ray:Palettes:
const sGame_PaletteDataset KarnovsRRev_A_RAY_PALETTES[] =
{
    { L"P1", 0x71000, 0x71020, indexKarnovsRSprites_Ray, 0 },
    { L"P2", 0x71020, 0x71040, indexKarnovsRSprites_Ray, 0 },
    { L"P3", 0x71040, 0x71060, indexKarnovsRSprites_Ray, 0 },
    { L"P4", 0x71060, 0x71080, indexKarnovsRSprites_Ray, 0 },
    { L"P5", 0x71080, 0x710a0, indexKarnovsRSprites_Ray, 0 },
    { L"P6", 0x710a0, 0x710c0, indexKarnovsRSprites_Ray, 0 },
    { L"P7", 0x710c0, 0x710e0, indexKarnovsRSprites_Ray, 0 },
    { L"P8", 0x710e0, 0x71100, indexKarnovsRSprites_Ray, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_FEILIN_PALETTES[] =
{
// Feilin:
// Palettes:
    { L"P1", 0x71200, 0x71220, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P2", 0x71220, 0x71240, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P3", 0x71240, 0x71260, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P4", 0x71260, 0x71280, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P5", 0x71280, 0x712a0, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P6", 0x712a0, 0x712c0, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P7", 0x712c0, 0x712e0, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
    { L"P8", 0x712e0, 0x71300, indexKarnovsRSprites_Feilin, 0, &pairNext8 },
// Feilin:Weakspot - Armor:
    { L"Armor P1", 0x71300, 0x71320, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P2", 0x71320, 0x71340, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P3", 0x71340, 0x71360, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P4", 0x71360, 0x71380, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P5", 0x71380, 0x713a0, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P6", 0x713a0, 0x713c0, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P7", 0x713c0, 0x713e0, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
    { L"Armor P8", 0x713e0, 0x71400, indexKarnovsRSprites_Feilin, 1, &pairPrevious8 },
};

const sGame_PaletteDataset KarnovsRRev_A_RYOKO_PALETTES[] =
{
// Ryoko:
// Palettes:
    { L"P1", 0x71400, 0x71420, indexKarnovsRSprites_Ryoko, 0 },
    { L"P2", 0x71420, 0x71440, indexKarnovsRSprites_Ryoko, 0 },
    { L"P3", 0x71440, 0x71460, indexKarnovsRSprites_Ryoko, 0 },
    { L"P4", 0x71460, 0x71480, indexKarnovsRSprites_Ryoko, 0 },
    { L"P5", 0x71480, 0x714a0, indexKarnovsRSprites_Ryoko, 0 },
    { L"P6", 0x714a0, 0x714c0, indexKarnovsRSprites_Ryoko, 0 },
    { L"P7", 0x714c0, 0x714e0, indexKarnovsRSprites_Ryoko, 0 },
    { L"P8", 0x714e0, 0x71500, indexKarnovsRSprites_Ryoko, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_MATLOK_PALETTES[] =
{
// Matlok:
// Palettes:
    { L"P1", 0x71600, 0x71620, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P2", 0x71620, 0x71640, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P3", 0x71640, 0x71660, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P4", 0x71660, 0x71680, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P5", 0x71680, 0x716a0, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P6", 0x716a0, 0x716c0, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P7", 0x716c0, 0x716e0, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
    { L"P8", 0x716e0, 0x71700, indexKarnovsRSprites_Matlok, 0, &pairNext8 },
// Matlok:Weakpoint - Headphones:
    { L"Headphones P1", 0x71700, 0x71720, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P2", 0x71720, 0x71740, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P3", 0x71740, 0x71760, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P4", 0x71760, 0x71780, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P5", 0x71780, 0x717a0, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P6", 0x717a0, 0x717c0, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P7", 0x717c0, 0x717e0, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
    { L"Headphones P8", 0x717e0, 0x71800, indexKarnovsRSprites_Matlok, 1, &pairPrevious8 },
};

const sGame_PaletteDataset KarnovsRRev_A_SAMCHAY_PALETTES[] =
{
// Samchay:
// Palettes
    { L"P1", 0x71800, 0x71820, indexKarnovsRSprites_Samchay, 0 },
    { L"P2", 0x71820, 0x71840, indexKarnovsRSprites_Samchay, 0 },
    { L"P3", 0x71840, 0x71860, indexKarnovsRSprites_Samchay, 0 },
    { L"P4", 0x71860, 0x71880, indexKarnovsRSprites_Samchay, 0 },
    { L"P5", 0x71880, 0x718a0, indexKarnovsRSprites_Samchay, 0 },
    { L"P6", 0x718a0, 0x718c0, indexKarnovsRSprites_Samchay, 0 },
    { L"P7", 0x718c0, 0x718e0, indexKarnovsRSprites_Samchay, 0 },
    { L"P8", 0x718e0, 0x71900, indexKarnovsRSprites_Samchay, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_LEE_PALETTES[] =
{
// Lee:
// Palettes:
    { L"P1", 0x71a00, 0x71a20, indexKarnovsRSprites_Lee, 0 },
    { L"P2", 0x71a20, 0x71a40, indexKarnovsRSprites_Lee, 0 },
    { L"P3", 0x71a40, 0x71a60, indexKarnovsRSprites_Lee, 0 },
    { L"P4", 0x71a60, 0x71a80, indexKarnovsRSprites_Lee, 0 },
    { L"P5", 0x71a80, 0x71aa0, indexKarnovsRSprites_Lee, 0 },
    { L"P6", 0x71aa0, 0x71ac0, indexKarnovsRSprites_Lee, 0 },
    { L"P7", 0x71ac0, 0x71ae0, indexKarnovsRSprites_Lee, 0 },
    { L"P8", 0x71ae0, 0x71b00, indexKarnovsRSprites_Lee, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_MIZOGUCHI_PALETTES[] =
{
// Mizoguchi:
// Palettes:
    { L"P1", 0x71c00, 0x71c20, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P2", 0x71c20, 0x71c40, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P3", 0x71c40, 0x71c60, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P4", 0x71c60, 0x71c80, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P5", 0x71c80, 0x71ca0, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P6", 0x71ca0, 0x71cc0, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P7", 0x71cc0, 0x71ce0, indexKarnovsRSprites_Mizoguchi, 0 },
    { L"P8", 0x71ce0, 0x71d00, indexKarnovsRSprites_Mizoguchi, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_JEAN_PALETTES[] =
{
// Jean:
// Palettes:
    { L"P1", 0x71e00, 0x71e20, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P2", 0x71e20, 0x71e40, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P3", 0x71e40, 0x71e60, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P4", 0x71e60, 0x71e80, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P5", 0x71e80, 0x71ea0, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P6", 0x71ea0, 0x71ec0, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P7", 0x71ec0, 0x71ee0, indexKarnovsRSprites_Jean, 0, &pairNext8 },
    { L"P8", 0x71ee0, 0x71f00, indexKarnovsRSprites_Jean, 0, &pairNext8 },
// Jean:Weakspot - Legband:
    { L"Legband P1", 0x71f00, 0x71f20, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P2", 0x71f20, 0x71f40, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P3", 0x71f40, 0x71f60, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P4", 0x71f60, 0x71f80, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P5", 0x71f80, 0x71fa0, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P6", 0x71fa0, 0x71fc0, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P7", 0x71fc0, 0x71fe0, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
    { L"Legband P8", 0x71fe0, 0x72000, indexKarnovsRSprites_Jean, 1, &pairPrevious8 },
};

const sGame_PaletteDataset KarnovsRRev_A_MARSTORIUS_PALETTES[] =
{
// Marstorious:
// Palettes:
    { L"P1", 0x72000, 0x72020, indexKarnovsRSprites_Marstorius, 0 },
    { L"P2", 0x72020, 0x72040, indexKarnovsRSprites_Marstorius, 0 },
    { L"P3", 0x72040, 0x72060, indexKarnovsRSprites_Marstorius, 0 },
    { L"P4", 0x72060, 0x72080, indexKarnovsRSprites_Marstorius, 0 },
    { L"P5", 0x72080, 0x720a0, indexKarnovsRSprites_Marstorius, 0 },
    { L"P6", 0x720a0, 0x720c0, indexKarnovsRSprites_Marstorius, 0 },
    { L"P7", 0x720c0, 0x720e0, indexKarnovsRSprites_Marstorius, 0 },
    { L"P8", 0x720e0, 0x72100, indexKarnovsRSprites_Marstorius, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_YUNGMIE_PALETTES[] =
{
// Yungmie:
// Palettes:
    { L"P1", 0x72200, 0x72220, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P2", 0x72220, 0x72240, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P3", 0x72240, 0x72260, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P4", 0x72260, 0x72280, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P5", 0x72280, 0x722a0, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P6", 0x722a0, 0x722c0, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P7", 0x722c0, 0x722e0, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
    { L"P8", 0x722e0, 0x72300, indexKarnovsRSprites_Yungmie, 0, &pairNext8 },
// Yungmie:Weakspot - Sash:
    { L"Sash P1", 0x72300, 0x72320, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P2", 0x72320, 0x72340, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P3", 0x72340, 0x72360, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P4", 0x72360, 0x72380, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P5", 0x72380, 0x723a0, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P6", 0x723a0, 0x723c0, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P7", 0x723c0, 0x723e0, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
    { L"Sash P8", 0x723e0, 0x72400, indexKarnovsRSprites_Yungmie, 1, &pairPrevious8 },
};

const sGame_PaletteDataset KarnovsRRev_A_ZAZIE_PALETTES[] =
{
// Zazie:
// Palettes:
    { L"P1", 0x72400, 0x72420, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P2", 0x72420, 0x72440, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P3", 0x72440, 0x72460, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P4", 0x72460, 0x72480, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P5", 0x72480, 0x724a0, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P6", 0x724a0, 0x724c0, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P7", 0x724c0, 0x724e0, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
    { L"P8", 0x724e0, 0x72500, indexKarnovsRSprites_Zazie, 0, &pairNext8 },
// Zazie:Weakspot - Bandana:
    { L"Bandana P1", 0x72500, 0x72520, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P2", 0x72520, 0x72540, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P3", 0x72540, 0x72560, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P4", 0x72560, 0x72580, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P5", 0x72580, 0x725a0, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P6", 0x725a0, 0x725c0, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P7", 0x725c0, 0x725e0, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
    { L"Bandana P8", 0x725e0, 0x72600, indexKarnovsRSprites_Zazie, 1, &pairPrevious8 },
};

const sGame_PaletteDataset KarnovsRRev_A_CLOWN_PALETTES[] =
{
// Clown:
// Palettes:
    { L"P1", 0x72600, 0x72620, indexKarnovsRSprites_Clown, 0 },
    { L"P2", 0x72620, 0x72640, indexKarnovsRSprites_Clown, 0 },
    { L"P3", 0x72640, 0x72660, indexKarnovsRSprites_Clown, 0 },
    { L"P4", 0x72660, 0x72680, indexKarnovsRSprites_Clown, 0 },
    { L"P5", 0x72680, 0x726a0, indexKarnovsRSprites_Clown, 0 },
    { L"P6", 0x726a0, 0x726c0, indexKarnovsRSprites_Clown, 0 },
    { L"P7", 0x726c0, 0x726e0, indexKarnovsRSprites_Clown, 0 },
    { L"P8", 0x726e0, 0x72700, indexKarnovsRSprites_Clown, 0 },
};

const sGame_PaletteDataset KarnovsRRev_A_KARNOV_PALETTES[] =
{
// Karnov:
// Palettes:
    { L"P1", 0x72800, 0x72820, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P2", 0x72820, 0x72840, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P3", 0x72840, 0x72860, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P4", 0x72860, 0x72880, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P5", 0x72880, 0x728a0, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P6", 0x728a0, 0x728c0, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P7", 0x728c0, 0x728e0, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
    { L"P8", 0x728e0, 0x72900, indexKarnovsRSprites_Karnov, 0, &pairNext8 },
// Karnov:Weakspot - Necklace:
    { L"Necklace P1", 0x72900, 0x72920, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P2", 0x72920, 0x72940, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P3", 0x72940, 0x72960, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P4", 0x72960, 0x72980, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P5", 0x72980, 0x729a0, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P6", 0x729a0, 0x729c0, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P7", 0x729c0, 0x729e0, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
    { L"Necklace P8", 0x729e0, 0x72a00, indexKarnovsRSprites_Karnov, 1, &pairPrevious8 },
};

const sDescTreeNode KarnovsRRev_A_KARNOV_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_KARNOV_PALETTES, ARRAYSIZE(KarnovsRRev_A_KARNOV_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_CLOWN_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_CLOWN_PALETTES, ARRAYSIZE(KarnovsRRev_A_CLOWN_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_ZAZIE_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_ZAZIE_PALETTES, ARRAYSIZE(KarnovsRRev_A_ZAZIE_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_YUNGMIE_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_YUNGMIE_PALETTES, ARRAYSIZE(KarnovsRRev_A_YUNGMIE_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_MARSTORIUS_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_MARSTORIUS_PALETTES, ARRAYSIZE(KarnovsRRev_A_MARSTORIUS_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_JEAN_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_JEAN_PALETTES, ARRAYSIZE(KarnovsRRev_A_JEAN_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_MIZOGUCHI_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_MIZOGUCHI_PALETTES, ARRAYSIZE(KarnovsRRev_A_MIZOGUCHI_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_LEE_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_LEE_PALETTES, ARRAYSIZE(KarnovsRRev_A_LEE_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_SAMCHAY_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_SAMCHAY_PALETTES, ARRAYSIZE(KarnovsRRev_A_SAMCHAY_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_MATLOK_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_MATLOK_PALETTES, ARRAYSIZE(KarnovsRRev_A_MATLOK_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_RYOKO_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_RYOKO_PALETTES, ARRAYSIZE(KarnovsRRev_A_RYOKO_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_FEILIN_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_FEILIN_PALETTES, ARRAYSIZE(KarnovsRRev_A_FEILIN_PALETTES) },
};

const sDescTreeNode KarnovsRRev_A_RAY_COLLECTION[] =
{
    { L"Palettes", DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_RAY_PALETTES, ARRAYSIZE(KarnovsRRev_A_RAY_PALETTES) },
};

const sDescTreeNode KarnovsR_A_UNITS_REVOLUTION[] =
{
    { L"Ray",         DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_RAY_COLLECTION, ARRAYSIZE(KarnovsRRev_A_RAY_COLLECTION) },
    { L"Feilin",      DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_FEILIN_COLLECTION, ARRAYSIZE(KarnovsRRev_A_FEILIN_COLLECTION) },
    { L"Ryoko",       DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_RYOKO_COLLECTION, ARRAYSIZE(KarnovsRRev_A_RYOKO_COLLECTION) },
    { k_krNameKey_Matlok,  DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_MATLOK_COLLECTION, ARRAYSIZE(KarnovsRRev_A_MATLOK_COLLECTION) },
    { L"Samchay",     DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_SAMCHAY_COLLECTION, ARRAYSIZE(KarnovsRRev_A_SAMCHAY_COLLECTION) },
    { L"Lee",         DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_LEE_COLLECTION, ARRAYSIZE(KarnovsRRev_A_LEE_COLLECTION) },
    { L"Mizoguchi",   DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_MIZOGUCHI_COLLECTION, ARRAYSIZE(KarnovsRRev_A_MIZOGUCHI_COLLECTION) },
    { k_krNameKey_Jean,    DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_JEAN_COLLECTION, ARRAYSIZE(KarnovsRRev_A_JEAN_COLLECTION) },
    { L"Marstorius",  DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_MARSTORIUS_COLLECTION, ARRAYSIZE(KarnovsRRev_A_MARSTORIUS_COLLECTION) },
    { k_krNameKey_Yungmie, DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_YUNGMIE_COLLECTION, ARRAYSIZE(KarnovsRRev_A_YUNGMIE_COLLECTION) },
    { k_krNameKey_Zazie,   DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_ZAZIE_COLLECTION, ARRAYSIZE(KarnovsRRev_A_ZAZIE_COLLECTION) },
    { L"Clown",       DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_CLOWN_COLLECTION, ARRAYSIZE(KarnovsRRev_A_CLOWN_COLLECTION) },
    { k_krNameKey_Karnov,  DESC_NODETYPE_TREE, (void*)KarnovsRRev_A_KARNOV_COLLECTION, ARRAYSIZE(KarnovsRRev_A_KARNOV_COLLECTION) },

    { L"Ox",          DESC_NODETYPE_TREE, (void*)KarnovsR_A_OX_COLLECTION, ARRAYSIZE(KarnovsR_A_OX_COLLECTION) },
    { L"HUD", DESC_NODETYPE_TREE, (void*)KarnovsR_A_HUD_COLLECTION, ARRAYSIZE(KarnovsR_A_HUD_COLLECTION) },
    { L"Intro", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Intro_COLLECTION, ARRAYSIZE(KarnovsR_A_Intro_COLLECTION) },
    { L"Endings", DESC_NODETYPE_TREE, (void*)KarnovsR_A_Endings_COLLECTION, ARRAYSIZE(KarnovsR_A_Endings_COLLECTION) },
    { L"Bonus Palettes", DESC_NODETYPE_TREE, (void*)KarnovsR_A_BonusPalettes_COLLECTION, ARRAYSIZE(KarnovsR_A_BonusPalettes_COLLECTION) },
};
