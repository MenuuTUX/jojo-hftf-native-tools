// sub_800E27B4
int __fastcall sub_800E27B4(int a1)
{
  int v2; // $v1
  __int16 v3; // $v0
  __int16 v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  if ( *(_BYTE *)(v2 + 11) != 0 )
    v3 = *(_WORD *)(v2 + 106) + 96;
  else
    v3 = *(_WORD *)(v2 + 106) - 96;
  *(_WORD *)(a1 + 106) = v3;
  v4 = *(_WORD *)(a1 + 106) - 16 + (sub_80025BF8() & 0x1F);
  *(_WORD *)(a1 + 106) = v4;
  if ( v4 >= SHIWORD(dword_80066CE8) )
  {
    if ( SHIWORD(dword_80066CE8) + 384 < v4 )
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 384;
  }
  else
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8);
  }
  *(_WORD *)(a1 + 110) = (sub_80025BF8() & 7) + 31;
  *(_BYTE *)(a1 + 347) = 1;
  *(_BYTE *)(a1 + 136) = 26;
  return sub_800268BC(a1, off_800E7A2C);
}

