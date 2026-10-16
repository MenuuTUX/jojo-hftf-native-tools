// sub_800E6540
int __fastcall sub_800E6540(int a1)
{
  char v2; // $v0
  int v3; // $v1
  char v4; // $v0
  char v5; // $a0
  char v6; // $a0
  __int16 v7; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 176);
  v4 = *(_BYTE *)(v3 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v3 + 30);
  v5 = *(_BYTE *)(v3 + 311);
  *(_BYTE *)(a1 + 50) = 13;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 257) = v5;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  v6 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 11) = v6;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  v7 = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 185) = 0;
  *(_WORD *)(a1 + 110) = v7;
  ((void (__fastcall *)(int))off_800E8A78[*(unsigned __int8 *)(a1 + 3)])(a1);
  return sub_800258F0(a1, 1u);
}

