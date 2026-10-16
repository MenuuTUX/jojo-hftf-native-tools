// sub_800FEE30
int __fastcall sub_800FEE30(int a1)
{
  int v2; // $a0
  int v3; // $a1
  char v4; // $v1
  char v5; // $v1
  __int16 v6; // $v1
  char v7; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 310);
  v4 = *(_BYTE *)(v2 + 184);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 184) = v4;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v2 + 19);
  v5 = *(_BYTE *)(v2 + 311);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 257) = v5;
  if ( *(_BYTE *)(a1 + 3) == 2 )
  {
    v6 = 219;
    if ( *(_BYTE *)(v3 + 310) != 0 )
      v6 = 243;
  }
  else
  {
    v6 = 226;
    if ( *(_BYTE *)(v3 + 310) != 0 )
      v6 = 250;
  }
  *(_WORD *)(a1 + 30) = v6;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 138) = *(_BYTE *)(v2 + 517);
  v7 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 5) = v7 + 1;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_800268BC(a1, off_80102CF8);
  return sub_800258F0(a1, 1u);
}

