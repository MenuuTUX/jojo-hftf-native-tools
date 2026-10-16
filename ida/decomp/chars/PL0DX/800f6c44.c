// sub_800F6C44
int __fastcall sub_800F6C44(int a1)
{
  int v2; // $a1
  char v3; // $a0
  __int16 v4; // $v1
  char v5; // $v0
  char v6; // $v0
  __int16 v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v3 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 31;
  *(_WORD *)(a1 + 238) = 31;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = 8;
  if ( *(_BYTE *)(v2 + 310) != 0 )
    v4 = 32;
  v5 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 5) = v5 + 1;
  v6 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = v6 - 1;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v2 + 104);
  v7 = *(_WORD *)(a1 + 106);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(v2 + 108) + 7340032;
  word_800FAE94 = v7;
  sub_800BC2FC(a1);
  sub_800268BC(a1, off_800F8BA8);
  sub_800BB2A4(a1, 10);
  sub_800258F0(a1, 1u);
  sub_800258F0(a1, 2u);
  return sub_800F7000(a1);
}

