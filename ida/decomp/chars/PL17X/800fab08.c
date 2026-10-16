// sub_800FAB08
int __fastcall sub_800FAB08(int a1)
{
  _BYTE *v2; // $v1
  char v3; // $a0
  char v4; // $v0
  int v5; // $v1
  __int16 v6; // $a0

  v2 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  v3 = v2[177];
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 256) = v2[310];
  v4 = v2[11];
  v5 = *(unsigned __int8 *)(a1 + 256);
  v6 = 226;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 136) = 0;
  *(_BYTE *)(a1 + 11) = v4;
  if ( v5 != 0 )
    v6 = 250;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 30) = v6;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return 63;
}

