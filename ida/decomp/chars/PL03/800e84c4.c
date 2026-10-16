// sub_800E84C4
int __fastcall sub_800E84C4(int a1)
{
  int v1; // $a1
  char v2; // $v1
  char v3; // $v0
  __int16 v4; // $v1
  char v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 11) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v2 = *(_BYTE *)(v1 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 29) = -1;
  v3 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 177) = v2;
  v4 = *(_WORD *)(v1 + 132);
  *(_BYTE *)(a1 + 5) = v3 + 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 30) = v4;
  v5 = *(_BYTE *)(v1 + 50);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 50) = v5;
  *(_DWORD *)(a1 + 104) = *(_DWORD *)(v1 + 104);
  *(_DWORD *)(a1 + 108) = *(_DWORD *)(v1 + 108);
  *(_BYTE *)(a1 + 136) = *(_BYTE *)(v1 + 11);
  *(_BYTE *)(a1 + 137) = 0;
  *(_BYTE *)(a1 + 140) = 4;
  *(_BYTE *)(a1 + 138) = 0;
  *(_BYTE *)(a1 + 139) = 8;
  *(_BYTE *)(v1 + 412) = 1;
  return sub_800BC2FC(a1);
}

