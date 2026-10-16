// sub_800E8468
int __fastcall sub_800E8468(int a1)
{
  _BYTE *v2; // $a0
  __int16 v3; // $v1
  char v4; // $v1
  int v5; // $v0

  v2 = *(_BYTE **)(a1 + 128);
  *(_WORD *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = v2[29];
  v3 = 8;
  if ( v2[2] != 0 )
    v3 = 32;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  v4 = v2[11];
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 11) = v4;
  *(_BYTE *)(a1 + 177) = v2[310];
  v5 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 185) = 0;
  sub_800268BC(a1, (int)(&off_800EA5D0)[v5]);
  return sub_800258F0(a1, 1u);
}

