// sub_800F6284
int __fastcall sub_800F6284(int a1)
{
  int result; // $v0
  int v3; // $v1
  int v4; // $a0
  __int16 v5; // $v1
  char v6; // $v0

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
  else
  {
    if ( *(_WORD *)(a1 + 12) != 0 )
    {
      --*(_WORD *)(a1 + 12);
    }
    else if ( sub_800F9F10(a1) != 0 )
    {
      *(_WORD *)(a1 + 12) = 20;
      v3 = *(unsigned __int8 *)(a1 + 11);
      *(_WORD *)(a1 + 114) = -*(_WORD *)(a1 + 114);
      *(_BYTE *)(a1 + 11) = v3 == 0;
    }
    v4 = *(unsigned __int8 *)(a1 + 313);
    v5 = *(_WORD *)(a1 + 106) + *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 106) = v5;
    if ( v4 != 0 || BYTE1(dword_80066CA8) != 0 )
    {
      v6 = *(_BYTE *)(a1 + 7);
      *(_BYTE *)(a1 + 50) = 12;
      *(_BYTE *)(a1 + 7) = v6 + 1;
      return sub_800268BC(a1, (int)off_800FCAA8);
    }
    else if ( *(_BYTE *)(a1 + 11) != 0 )
    {
      result = 2;
      if ( v5 >= SHIWORD(dword_80066CE8) + 432 )
        *(_BYTE *)(a1 + 5) = 2;
    }
    else
    {
      result = 2;
      if ( SHIWORD(dword_80066CE8) - 48 >= v5 )
        *(_BYTE *)(a1 + 5) = 2;
    }
  }
  return result;
}

