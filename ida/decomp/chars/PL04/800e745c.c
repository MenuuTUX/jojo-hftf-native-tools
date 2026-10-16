// sub_800E745C
int __fastcall sub_800E745C(int a1)
{
  _BYTE *v1; // $a1
  __int16 v2; // $v1
  char v3; // $v1
  int v4; // $v0

  v1 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 29) = v1[29];
  v2 = 8;
  if ( v1[2] != 0 )
    v2 = 32;
  *(_WORD *)(a1 + 30) = v2;
  *(_BYTE *)(a1 + 19) = 1;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  v3 = v1[11];
  *(_BYTE *)(a1 + 176) = -123;
  *(_BYTE *)(a1 + 11) = v3;
  *(_BYTE *)(a1 + 177) = v1[310];
  v4 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 184) = 0x80;
  return off_800E9FE8[v4]();
}

