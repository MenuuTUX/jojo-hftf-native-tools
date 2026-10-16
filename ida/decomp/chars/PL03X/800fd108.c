// sub_800FD108
int __fastcall sub_800FD108(int a1)
{
  int v1; // $v1
  char v2; // $a1
  char v3; // $v0
  __int16 v4; // $a1
  char v5; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(_BYTE *)(v1 + 310);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 29) = -1;
  v3 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 177) = v2;
  v4 = *(_WORD *)(v1 + 132);
  *(_BYTE *)(a1 + 5) = v3 + 1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
  v5 = *(_BYTE *)(v1 + 184);
  *(_DWORD *)(a1 + 104) = 0;
  *(_DWORD *)(a1 + 108) = 0;
  *(_BYTE *)(a1 + 184) = v5;
  return sub_800BC2FC(a1);
}

