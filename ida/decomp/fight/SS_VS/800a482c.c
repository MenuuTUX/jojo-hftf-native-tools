// sub_800A482C
int __fastcall sub_800A482C(int a1)
{
  BYTE1(dword_80066CA8) = 1;
  byte_80066CA5[2] = 0;
  *(_WORD *)(a1 + 6) = 3;
  *(_WORD *)(a1 + 8) = 0;
  if ( (byte_800CDD55 != 2 || byte_800CE0E5 != 2) && word_800CDEBA[0] != word_800CE24A )
    return 0;
  byte_80066CAD[0] = 1;
  return 1;
}

