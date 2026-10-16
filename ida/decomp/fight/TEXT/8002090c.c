// sub_8002090C
int __fastcall sub_8002090C(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = dword_80066E14;
  *(_WORD *)(a1 + 140) = 0;
  *(_WORD *)(a1 + 84) = 0;
  *(_WORD *)(a1 + 76) = 0;
  *(_DWORD *)(a1 + 4) = &dword_800797C8[3840 * v1];
  *(_DWORD *)(a1 + 16) = (char *)&loc_80080FC8 + 1536 * v1;
  *(_WORD *)(a1 + 78) = word_80066D4E;
  *(_WORD *)(a1 + 86) = word_80066D52;
  *(_WORD *)(a1 + 80) = word_80066DE6;
  *(_WORD *)(a1 + 88) = word_80066DEA;
  *(_WORD *)(a1 + 82) = word_80066DE6;
  result = (unsigned __int16)word_80066DEA;
  *(_WORD *)(a1 + 90) = word_80066DEA;
  return result;
}

