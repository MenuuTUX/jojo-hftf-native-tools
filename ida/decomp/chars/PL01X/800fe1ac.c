// sub_800FE1AC
int __fastcall sub_800FE1AC(int a1)
{
  _BYTE *v2; // $v1
  char v3; // $a0
  char v4; // $a0
  int v5; // $v0
  __int16 v6; // $v1
  __int16 v7; // $v1

  v2 = *(_BYTE **)(*(_DWORD *)(a1 + 128) + 380);
  *(_BYTE *)(a1 + 176) = -125;
  v3 = v2[177];
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = v2[11];
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 11) = v4;
  v5 = (char)v2[310];
  v6 = 264;
  if ( v5 != 0 )
    v6 = 312;
  *(_WORD *)(a1 + 30) = v6;
  v7 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 88;
  *(_WORD *)(a1 + 238) = 88;
  *(_WORD *)(a1 + 106) = 192;
  *(_DWORD *)(a1 + 108) = -7340032;
  *(_DWORD *)(a1 + 124) = -12288;
  *(_DWORD *)(a1 + 116) = 655360;
  *(_BYTE *)(a1 + 19) = 0;
  *(_WORD *)(a1 + 12) = 60;
  *(_WORD *)(a1 + 182) = 0;
  *(_WORD *)(a1 + 180) = 0;
  *(_WORD *)(a1 + 16) = v7;
  return 60;
}

