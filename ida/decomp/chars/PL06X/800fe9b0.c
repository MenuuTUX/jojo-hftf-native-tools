// sub_800FE9B0
int __fastcall sub_800FE9B0(int a1)
{
  int v2; // $a0
  __int16 v3; // $v1
  char v4; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v3 = 8;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v3 = 32;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v4 = *(_BYTE *)(v2 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v4;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_800268BC(a1, off_800FFC28);
  return sub_800258F0(a1, 1u);
}

