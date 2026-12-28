#pragma once

// In the new world order, these could be the node labels, but we want the short names here
// since they fit into the imgdump UI better.
// If you add button labels, be sure to update CImgOutDlg::OnInitDialog and CImgDumpBmp::GetImagesPerLine as well.
const std::vector<LPCWSTR> DEF_BUTTONLABEL_2 =
{
    L"P1", L"P2"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_NORMAL_START =
{
    L"Normal", L"Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_PK =
{
    L"Punch", L"Kick"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_AB =
{
    L"A", L"B"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_NEOGEO =
{
    L"Main", L"Alt"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_FF2_SEGA =
{
    L"A", L"C"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_AOF3 =
{
    L"A", L"D"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_2_LEFTRIGHT =
{
    L"Left", L"Right"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SAMSHO3_2_SLASH =
{
    L"S1", L"S2"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SAMSHO3_2_BUST =
{
    L"B1", L"B2"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_3_LMH =
{
    L"Light", L"Medium", L"Heavy"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_3_TEKGBA =
{
   L"A", L"R", L"Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_3P =
{
    L"P1", L"P2", L"P3"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_4P =
{
    L"P1", L"P2", L"P3", L"P4"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_NEOGEO =
{
    L"A", L"B", L"C", L"D"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_4_KOF97 =
{
    L"Advanced A", L"Advanced D", L"Extra A", L"Extra D"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_KOF99AE_P3 =
{
    L"C", L"D", L"AC", L"BD"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SAMSHO3 =
{
    L"S1", L"S2", L"B1", L"B2"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_4_BMKNS =
{
    L"Start", L"LK", L"HoldHPStart", L"HoldHPLK"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_4_VS_HOME =
{
    L"Punch", L"Kick", L"Bonus 1", L"Bonus 2"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_NEOGEO_FIVE =
{
    L"A", L"B", L"C", L"D", L"Boss"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_WAKUWAKU7_FIVE =
{
    L"A", L"B", L"C", L"D", L"Dark"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_JOJOS_5 =
{
    L"A", L"B", L"C", L"S", L"Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_TKDENSHOU_5 =
{
    L"LP", L"LK", L"HP", L"HK", L"Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL6 =
{
    L"LP", L"MP", L"HP", L"LK", L"MK", L"HK"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL6_SVC =
{
    L"Punch", L"Punch (Temple/Hell)", L"Punch (Heaven)", L"Kick", L"Kick (Temple/Hell)", L"Kick (Heaven)"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_GBA =
{
    L"A", L"L", L"R", L"B", L"Sel+A", L"Sel+L", L"Sel+R", L"Sel+B", L"Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_ISMS =
{
    L"X-Ism Punch", L"X-Ism Kick", L"A-Ism Punch", L"A-Ism Kick", L"V-Ism Punch", L"V-Ism Kick"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SFA2 =
{
    L"P", L"K", L"PP", L"KK", L"Auto P", L"Auto K"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SFA2_HACK =
{
    L"LP",
    L"LK",
    L"MP",
    L"MK",
    L"HP",
    L"HK",
    L"3 punches",
    L"3 kicks",
    L"LP+LK",
    L"MP+MK",
    L"HP+HK",
    L"LP+MK+HP",
    L"LK+MP+HK",
    L"LK+MP",
    L"MK+HP",
    L"LP+HK",
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL6_MVC2 =
{
   L"LP", L"LK", L"HP", L"HK", L"A1", L"A2"
};

// palette expansion
#ifdef SEE_COMMENT
// So the palette files for 12/16 are the same.  The only difference is how
// 1st_read interacts with the file.  So we're not able to label these
// correctly without understanding which 1st_read they're using.  So default to 
// 16 color since that was first.
const std::vector<LPCWSTR> DEF_BUTTONLABEL12_MVC2 =
{
   L"LP", L"LK", L"HP", L"HK", L"A1", L"A2",
   L"Start+LP", L"Start+LK", L"Start+HP", L"Start+HK", L"Start+A1", L"Start+A2"
};
#endif

const std::vector<LPCWSTR> DEF_BUTTONLABEL16_MVC2 =
{
   L"LP", L"LK", L"HP", L"HK",
   L"A1+LP", L"A1+LK", L"A1+HP", L"A1+HK",
   L"A2+LP", L"A2+LK", L"A2+HP", L"A2+HK",
   L"A1+A2+LP", L"A1+A2+LK", L"A1+A2+HP", L"A1+A2+HK",
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL7_SF3 =
{
   L"LP", L"MP", L"HP", L"LK", L"MK", L"HK", L"EX"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL7_SurvivalArts =
{
   L"LP", L"MP", L"HP", L"LK", L"MK", L"HK", L"2P/Alt"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL7_TattooAsns =
{
   L"C1", L"C2", L"C3", L"C4", L"C5", L"C6", L"Grayscale",
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL8_Karnovs =
{
   L"P1", L"P2", L"P3", L"P4", L"P5", L"P6", L"P7", L"P8",
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_CVS2 =
{
   L"LP", L"MP", L"HP", L"LK", L"MK", L"HK", L"3P", L"3K"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SSF2_08 =
{
   L"Jab", L"Strong", L"Fierce", L"Short", L"Forward", L"RH", L"Start", L"Hold"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_ST10 =
{
   L"Jab", L"Strong", L"Fierce", L"Short", L"Forward", L"RH", L"Start", L"Hold", L"Old 1P", L"Old 2P"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_GEMFIGHTER =
{
    L"A", L"B", L"C", L"X3"
};

const std::vector<LPCWSTR> DEF_NOBUTTONS =
{
   L"Special"
};

const std::vector<LPCWSTR> DEF_LABEL_STATUS_EFFECTS =
{
   L"Burn 1", L"Burn 2", L"Shock 1", L"Shock 2", L"Dark 1", L"Dark 2", L"Kinetic 1", L"Kinetic 2"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_VAMPIREHUNTER =
{
   L"LP", L"MP", L"HP", L"LK", L"MK", L"HK", L"Start", L"Jab+Forward"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_VSAV =
{
   L"LP", L"MP", L"HP", L"LK", L"MK", L"HK", L"PP", L"KK", L"AP", L"AK"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_KOFXI =
{
    L"A", L"B", L"C", L"D", L"E + A", L"E + B", L"E + C", L"E + D", L"Start + A", L"Start + B", L"Start + C", L"Start + D"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_BLEACH =
{
    L"Palette 1", L"Palette 2", L"Palette 3", L"Palette 4", L"Palette 5", L"Palette 6", L"Palette 7", L"Palette 8"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_LASTBLADE1 =
{
    L"Power A", L"Power D", L"EX"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_LASTBLADE2 =
{
    L"Power A", L"Power D", L"Speed A", L"Speed D", L"EX A", L"EX D"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_DANKUGA =
{
    L"Punch", L"Kick", L"Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_FotNS =
{
    L"P", L"HP", L"K", L"HK", L"S"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_BASARA =
{
    L"A", L"B", L"C", L"E", L"ABC", L"Mirror"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_GGDS =
{
    L"Special", L"Light", L"Heavy", L"Dust",
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_PRIMALRAGE =
{
    L"A", L"X+A", L"B+A", L"Y+A"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_ASURABUSTER =
{
    L"A", L"B", L"AB", L"C", L"AC", L"BC", L"ABC"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_JCHAN =
{
    L"LP/HP", L"LK/HK", L"P1 (Boss)", L"P2 (Boss)"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_STNL20 =
{
   L"11", L"12", L"13", L"14", L"15", L"16", L"17", L"18", L"19", L"20",
    L"21", L"21", L"23", L"24", L"25", L"26", L"27", L"28", L"29", L"30",
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_VF2GEN =
{
    L"P1", L"P2", L"Up+A", L"Down+A", L"Up+C", L"Down+C"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_FH3SNES =
{
    L"Y", L"X", L"B", L"A", L"Start", L"L/R+Y", L"L/R+X", L"L/R+B", L"L/R+A", L"L/R+Start"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_SNES_SSFT =
{
    L"Y", L"X", L"B", L"A", L"L", L"R", L"Start", L"Hold"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_GBA_GGXAE =
{
    L"A", L"B", L"Start", L"L", L"R", L"Mirror", L"Edit (Unused)"
};

const std::vector<LPCWSTR> DEF_BUTTONLABEL_DBAGCE_EDIT4 =
{
    L"Edit 1", L"Edit 2", L"Edit 3", L"Edit 4"
};
