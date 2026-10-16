// sub_800FA960
int __fastcall sub_800FA960(int a1)
{
  _BYTE *v2; // $a0
  char v3; // $v0
  char v4; // $a1
  __int16 v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  __int16 v8; // $v0
  __int16 v9; // $v0
  __int16 v10; // $v0

  v2 = *(_BYTE **)(a1 + 128);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 176) = v2[176];
  v3 = v2[177];
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = v3;
  v4 = v2[11];
  *(_BYTE *)(a1 + 50) = 12;
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 11) = v4;
  *(_BYTE *)(a1 + 29) = v2[29];
  v5 = 222;
  if ( v2[310] != 0 )
    v5 = 246;
  *(_WORD *)(a1 + 30) = v5;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  sub_800BC2FC(a1);
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 120) = 0;
  *(_BYTE *)(a1 + 313) = 0;
  if ( v6 == 0 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v7 = HIWORD(dword_80066CE8) + 64;
    else
      v7 = HIWORD(dword_80066CE8) + 320;
    *(_WORD *)(a1 + 106) = v7;
    v8 = 147;
LABEL_14:
    *(_WORD *)(a1 + 110) = v8;
    goto LABEL_15;
  }
  if ( v6 != 1 )
  {
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v10 = HIWORD(dword_80066CE8) + 320;
    else
      v10 = HIWORD(dword_80066CE8) + 64;
    *(_WORD *)(a1 + 106) = v10;
    v8 = 115;
    goto LABEL_14;
  }
  v9 = HIWORD(dword_80066CE8);
  *(_WORD *)(a1 + 110) = 115;
  *(_WORD *)(a1 + 106) = v9 + 192;
LABEL_15:
  sub_80024104(a1, 296);
  sub_800BB2A4(a1, 25);
  sub_800268BC(a1, off_800FD228);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

