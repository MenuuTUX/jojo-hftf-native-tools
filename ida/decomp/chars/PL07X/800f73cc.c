// sub_800F73CC
int __fastcall sub_800F73CC(int a1, char a2)
{
  char v2; // $v0
  _BYTE *v3; // $v1
  char v4; // $v0
  char v5; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 518) = a2;
  v2 = *(_BYTE *)(a1 + 520);
  v3 = *(_BYTE **)(a1 + 368);
  *(_WORD *)(a1 + 616) = 0;
  *(_BYTE *)(a1 + 519) = v2;
  if ( a2 == 0 )
    *(_WORD *)(a1 + 12) = 5;
  if ( dword_800F482C[a2] != 0 )
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 506) = 8;
  v3[506] = 8;
  *(_BYTE *)(a1 + 5) = 1;
  v3[5] = 1;
  *(_BYTE *)(a1 + 6) = 0;
  v3[6] = 0;
  v3[8] = 0;
  *(_BYTE *)(a1 + 7) = 0;
  v3[7] = 0;
  if ( a2 != 9 && a2 != 12 )
    *(_BYTE *)(a1 + 8) = 0;
  v4 = *(_BYTE *)(a1 + 502);
  *(_WORD *)(a1 + 14) = 0;
  v3[502] = v4;
  v5 = *(_BYTE *)(a1 + 11);
  v3[518] = 0;
  v3[11] = v5;
  if ( a2 == 14 )
  {
    *(_BYTE *)(a1 + 518) = 11;
    *(_BYTE *)(a1 + 8) = 2;
    return 2;
  }
  else if ( a2 >= 15 )
  {
    if ( a2 == 15 )
    {
      *(_BYTE *)(a1 + 518) = 11;
      *(_BYTE *)(a1 + 8) = 3;
      return 3;
    }
    else
    {
      result = 11;
      if ( a2 == 16 )
      {
        *(_BYTE *)(a1 + 518) = 11;
        *(_BYTE *)(a1 + 8) = 4;
        return 4;
      }
    }
  }
  else
  {
    result = 11;
    if ( a2 == 13 )
    {
      *(_BYTE *)(a1 + 518) = 11;
      *(_BYTE *)(a1 + 8) = 1;
      return 1;
    }
  }
  return result;
}

