// sub_800DFE08
int __fastcall sub_800DFE08(int a1)
{
  unsigned int v2; // $v1
  int result; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $v0
  int v7; // $v1

  sub_80026A04(a1);
  v2 = *(unsigned __int8 *)(a1 + 8);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    v6 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
    v7 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v7;
    *(_DWORD *)(a1 + 104) = v6;
    if ( v7 << 16 == 0 || (result = *(unsigned __int8 *)(a1 + 313), *(_BYTE *)(a1 + 313) != 0) )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800268BC(a1, (int)off_800EA9E4);
    }
  }
  else if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
    {
      sub_800BB648((_DWORD *)a1);
      result = -1;
      if ( *(char *)(a1 + 77) == -1 )
        return sub_800AF7EC(a1);
    }
  }
  else if ( *(_BYTE *)(a1 + 8) == 0 )
  {
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      *(_BYTE *)(a1 + 77) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_WORD *)(a1 + 12) = byte_800E9EAC;
      *(_DWORD *)(a1 + 112) = word_800E9EB0 << 8;
      v4 = *(unsigned __int8 *)(a1 + 11);
      result = word_800E9EB2 << 8;
      *(_DWORD *)(a1 + 120) = result;
      if ( v4 != 0 )
      {
        result = -*(_DWORD *)(a1 + 112);
        v5 = -*(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 112) = result;
        *(_DWORD *)(a1 + 120) = v5;
      }
    }
  }
  return result;
}

