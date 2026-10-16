// sub_800E6D20
int __fastcall sub_800E6D20(int a1)
{
  char v2; // $v0
  int v3; // $a0
  __int16 v4; // $v0
  char v5; // $v0
  __int16 v6; // $v1

  *(_BYTE *)(a1 + 176) = -123;
  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  v4 = 32;
  if ( *(_BYTE *)(v3 + 310) != 0 )
  {
    *(_BYTE *)(a1 + 177) = 1;
  }
  else
  {
    v4 = 8;
    *(_BYTE *)(a1 + 177) = 0;
  }
  *(_WORD *)(a1 + 30) = v4;
  *(_BYTE *)(a1 + 184) = 0x80;
  v5 = *(_BYTE *)(v3 + 50);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 50) = v5 + 1;
  *(_BYTE *)(a1 + 19) = *(_BYTE *)(v3 + 19);
  *(_BYTE *)(a1 + 257) = *(_BYTE *)(v3 + 311);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  v6 = *(_WORD *)(v3 + 110);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 232) = 0;
  *(_BYTE *)(a1 + 228) = 0;
  *(_BYTE *)(a1 + 224) = 0;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_WORD *)(a1 + 110) = v6;
  sub_800268BC(a1, (int)off_800EBCA4);
  return sub_800258F0(a1, 1u);
}

