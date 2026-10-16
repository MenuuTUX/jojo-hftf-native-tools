// sub_800FAB74
int __fastcall sub_800FAB74(int a1)
{
  _BYTE *v2; // $v1
  char v3; // $a0
  char v4; // $v0
  char v5; // $v0
  int v6; // $v1
  char v7; // $v0
  __int16 v8; // $v0

  v2 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 184) = 0;
  v3 = v2[177];
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 256) = v2[256];
  v4 = v2[11];
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 11) = v4;
  v5 = v2[136];
  v6 = *(unsigned __int8 *)(a1 + 256);
  v7 = v5 + 1;
  *(_BYTE *)(a1 + 136) = v7;
  if ( v6 != 0 )
    v8 = 2 * v7 + 250;
  else
    v8 = 2 * v7 + 226;
  *(_WORD *)(a1 + 30) = v8;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return 63;
}

