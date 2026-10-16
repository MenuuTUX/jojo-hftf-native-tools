// sub_800E2BD4
int __fastcall sub_800E2BD4(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1
  int v3; // $v1
  bool v4; // dc
  __int16 v5; // $v1
  __int16 v6; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(v1 + 398) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  v2 = 224;
  if ( *(_BYTE *)(v1 + 310) != 0 )
    v2 = 248;
  *(_WORD *)(a1 + 30) = v2;
  v3 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 50) = 41;
  if ( v3 == 1 )
  {
    v5 = 160;
  }
  else if ( v3 >= 2 )
  {
    v5 = 240;
  }
  else
  {
    v4 = v3 != 0;
    v5 = 240;
    if ( !v4 )
      v5 = 80;
  }
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v6 = *(_WORD *)(v1 + 106) + v5;
  else
    v6 = *(_WORD *)(v1 + 106) - v5;
  *(_WORD *)(a1 + 106) = v6;
  if ( SHIWORD(dword_80066CE8) + 384 >= v6 )
  {
    if ( v6 < SHIWORD(dword_80066CE8) )
      *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8);
  }
  else
  {
    *(_WORD *)(a1 + 106) = HIWORD(dword_80066CE8) + 354;
  }
  *(_WORD *)(a1 + 110) = 35;
  return sub_800268BC(a1, (int)off_800E7A88);
}

