// sub_800E222C
int __fastcall sub_800E222C(int a1)
{
  int result; // $v0
  int v3; // $a0

  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 7) != 0 )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 7) == 1 )
    {
      result = 2;
      if ( *(char *)(a1 + 77) == -1 )
        *(_BYTE *)(a1 + 5) = 2;
    }
  }
  else if ( BYTE1(dword_80066CA8) != 0 )
  {
    *(_BYTE *)(a1 + 7) = 1;
    *(_BYTE *)(a1 + 50) = 12;
    return sub_800268BC(a1, (int)off_800E72A8);
  }
  else
  {
    v3 = *(unsigned __int8 *)(a1 + 11);
    *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
    if ( v3 != 0 )
    {
      result = 2;
      if ( SHIWORD(dword_80066CE8) + 432 < *(__int16 *)(a1 + 106) )
        *(_BYTE *)(a1 + 5) = 2;
    }
    else
    {
      result = 2;
      if ( *(__int16 *)(a1 + 106) < SHIWORD(dword_80066CE8) - 48 )
        *(_BYTE *)(a1 + 5) = 2;
    }
  }
  return result;
}

