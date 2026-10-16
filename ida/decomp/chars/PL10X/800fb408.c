// sub_800FB408
int __fastcall sub_800FB408(int a1)
{
  _BYTE *v1; // $v1
  char v2; // $v0
  int v3; // $v1
  __int16 v4; // $a1

  v1 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v1[177];
  *(_BYTE *)(a1 + 256) = v1[310];
  v2 = v1[11];
  v3 = *(unsigned __int8 *)(a1 + 256);
  v4 = 226;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 11) = v2;
  if ( v3 != 0 )
    v4 = 250;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return 63;
}

