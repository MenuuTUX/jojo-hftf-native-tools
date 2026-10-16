// sub_800E27DC
int __fastcall sub_800E27DC(int a1)
{
  int v1; // $v0
  __int16 v2; // $v1
  int v3; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  v2 = 220;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 244;
  *(_BYTE *)(a1 + 184) = 0x80;
  *(_WORD *)(a1 + 30) = v2;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v3 = *(__int16 *)(a1 + 106);
  if ( SHIWORD(dword_80066CE8) + 384 >= v3 )
  {
    if ( v3 < SHIWORD(dword_80066CE8) )
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8);
  }
  else
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 354;
  }
  return sub_800268BC(a1, off_800E77FC);
}

