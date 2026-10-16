// sub_800E5C6C
int __fastcall sub_800E5C6C(int a1)
{
  _BYTE *v1; // $v1
  char v2; // $v0
  char v3; // $v0
  int v4; // $v1
  char v5; // $v0
  __int16 v6; // $v0

  v1 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v1[177];
  *(_BYTE *)(a1 + 256) = v1[256];
  v2 = v1[11];
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  v3 = v1[136];
  v4 = *(unsigned __int8 *)(a1 + 256);
  v5 = v3 + 1;
  *(_BYTE *)(a1 + 136) = v5;
  if ( v4 != 0 )
    v6 = 2 * v5 + 250;
  else
    v6 = 2 * v5 + 226;
  *(_WORD *)(a1 + 30) = v6;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return 63;
}

