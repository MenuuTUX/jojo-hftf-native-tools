// sub_800E4418
int __fastcall sub_800E4418(int a1)
{
  int v2; // $s2
  unsigned int v3; // $s1
  int result; // $v0
  int v5; // $v1
  int v6; // $v0
  int v7; // $a0

  v2 = a1 + 136;
  *(_BYTE *)(a1 + 1) = 1;
  sub_80026A04(a1);
  v3 = *(unsigned __int8 *)(a1 + 7);
  result = v3 < 2;
  if ( v3 == 1 )
  {
    v6 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v6;
    result = v6 << 16;
    if ( result == 0 )
    {
      ++*(_BYTE *)(a1 + 7);
      sub_800258F0(a1, 2u);
      *(_BYTE *)(v2 + 2) = 1;
      return (int)sub_80024104(a1, 290);
    }
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 7) >= 2u )
    {
      result = 2;
      if ( v3 != 2 )
        return result;
      v7 = *(_DWORD *)(a1 + 112);
      *(_DWORD *)(a1 + 104) += v7;
      if ( v7 <= 0 )
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) >= -112 )
          return result;
      }
      else
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < 497 )
          return result;
      }
      return (int)sub_800E4224(a1);
    }
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 120);
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      *(_DWORD *)(a1 + 104) = result;
      if ( v5 << 16 == 0 )
      {
        result = *(&loc_800DF0E8 + 1);
        ++*(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = result;
      }
    }
  }
  return result;
}

