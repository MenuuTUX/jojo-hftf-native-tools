// sub_800FE5B4
int __fastcall sub_800FE5B4(int a1)
{
  int v2; // $a0
  char v3; // $v0
  char v4; // $v0
  __int16 v5; // $v0
  __int16 v6; // $v0
  __int16 v7; // $v0
  __int16 v8; // $v0
  __int16 v9; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 176);
  v3 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v4 = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_BYTE *)(a1 + 50) = v4;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v5 = *(_WORD *)(v2 + 30);
  *(_BYTE *)(a1 + 313) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 30) = v5;
  sub_800BC2FC(a1);
  if ( *(_BYTE *)(a1 + 4) == 1 )
  {
    v8 = HIWORD(dword_80066CE8);
    *(_WORD *)(a1 + 110) = 115;
    *(_WORD *)(a1 + 106) = v8 + 192;
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 4) >= 2u || *(_BYTE *)(a1 + 4) != 0 )
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v9 = HIWORD(dword_80066CE8) + 320;
      else
        v9 = HIWORD(dword_80066CE8) + 64;
      *(_WORD *)(a1 + 106) = v9;
      v7 = 115;
    }
    else
    {
      if ( *(_BYTE *)(a1 + 11) != 0 )
        v6 = HIWORD(dword_80066CE8) + 64;
      else
        v6 = HIWORD(dword_80066CE8) + 320;
      *(_WORD *)(a1 + 106) = v6;
      v7 = 147;
    }
    *(_WORD *)(a1 + 110) = v7;
  }
  sub_800268BC(a1, (int)off_80103D44);
  return sub_800258F0(a1, 1u);
}

