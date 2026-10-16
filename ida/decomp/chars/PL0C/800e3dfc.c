// sub_800E3DFC
int __fastcall sub_800E3DFC(int a1)
{
  __int16 v1; // $t0
  _BYTE *v2; // $a1
  char v3; // $v1
  char v4; // $v0
  char v5; // $v0
  __int16 v6; // $v0

  v1 = 170;
  v2 = *(_BYTE **)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 11) = v2[11];
  v3 = v2[310];
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 248) = 0;
  *(_BYTE *)(a1 + 247) = 0;
  *(_BYTE *)(a1 + 246) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 177) = v3;
  if ( v2[310] != 0 )
    v1 = 194;
  v4 = *(_BYTE *)(a1 + 5);
  *(_WORD *)(a1 + 30) = v1;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 5) = v4 + 1;
  v5 = v2[50];
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 50) = v5 + 1;
  v6 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = 99;
  *(_WORD *)(a1 + 106) = v6 + 192;
  *(_BYTE *)(a1 + 137) = 0;
  *(_BYTE *)(a1 + 138) = 0;
  v2[398] = 0;
  return sub_800BC2FC(a1);
}

