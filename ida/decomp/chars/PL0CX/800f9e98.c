// sub_800F9E98
int __fastcall sub_800F9E98(int a1)
{
  int v2; // $s2
  unsigned int v3; // $s1
  int result; // $v0
  int v5; // $v0
  int v6; // $v0
  int *v7; // $a1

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
      v7 = &dword_800FBE7C[2 * *(unsigned __int8 *)(a1 + 4)];
      ++*(_BYTE *)(a1 + 7);
      sub_800FB00C(a1, v7);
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
      if ( *(_DWORD *)(a1 + 116) + *(_DWORD *)(a1 + 124) > 0 )
      {
        *(_DWORD *)(a1 + 116) = 0;
        *(_DWORD *)(a1 + 124) = 0;
      }
      sub_800B428C((_DWORD *)a1);
      if ( *(_BYTE *)(a1 + 11) != 0 )
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) < 497 )
          return result;
      }
      else
      {
        result = SHIWORD(dword_80066CE8);
        if ( *(__int16 *)(a1 + 106) - SHIWORD(dword_80066CE8) >= -112 )
          return result;
      }
      return (int)sub_800F9A24(a1);
    }
    if ( *(_BYTE *)(a1 + 7) == 0 )
    {
      sub_800B428C((_DWORD *)a1);
      v5 = *(unsigned __int16 *)(a1 + 12) - 1;
      *(_WORD *)(a1 + 12) = v5;
      result = v5 << 16;
      if ( result == 0 )
      {
        ++*(_BYTE *)(a1 + 7);
        result = (unsigned __int8)byte_800FBE8D;
        *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FBE8D;
      }
    }
  }
  return result;
}

