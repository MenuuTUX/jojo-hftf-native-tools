// sub_800FED6C
int __fastcall sub_800FED6C(int a1)
{
  _BYTE *v1; // $a1
  __int16 v2; // $v1
  __int16 v3; // $v1

  v1 = *(_BYTE **)(*(_DWORD *)(a1 + 128) + 380);
  *(_BYTE *)(a1 + 176) = -125;
  *(_BYTE *)(a1 + 177) = v1[177];
  v2 = 264;
  if ( v1[310] != 0 )
    v2 = 312;
  *(_WORD *)(a1 + 30) = v2;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 88;
  *(_WORD *)(a1 + 238) = 88;
  *(_WORD *)(a1 + 16) = v3;
  LOBYTE(v3) = v1[11];
  *(_WORD *)(a1 + 106) = 192;
  *(_DWORD *)(a1 + 108) = -7340032;
  *(_DWORD *)(a1 + 124) = -12288;
  *(_DWORD *)(a1 + 116) = 655360;
  *(_BYTE *)(a1 + 19) = 0;
  *(_WORD *)(a1 + 12) = 60;
  *(_WORD *)(a1 + 182) = 0;
  *(_WORD *)(a1 + 180) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  return 60;
}

