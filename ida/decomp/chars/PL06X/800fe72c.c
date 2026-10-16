// sub_800FE72C
int __fastcall sub_800FE72C(int a1)
{
  int v2; // $a2
  int v3; // $a0
  int v4; // $a3
  __int16 v5; // $v1
  char v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 128);
  v4 = *(_DWORD *)(v3 + 380);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v5 = 8;
  if ( *(_BYTE *)(v3 + 2) != 0 )
    v5 = 32;
  *(_WORD *)(a1 + 30) = v5;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v6 = *(_BYTE *)(v3 + 310);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  *(_BYTE *)(a1 + 177) = v6;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v3 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v4 + 50) + 1;
  sub_800268BC(a1, (int)off_800FFDC8);
  return sub_800258F0(a1, 1u);
}

