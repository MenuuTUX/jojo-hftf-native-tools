// sub_800E099C
int __fastcall sub_800E099C(int a1)
{
  unsigned int v2; // $s0
  int result; // $v0
  int v4; // $v0
  int v5; // $v1
  int v6; // $v0
  __int16 v7; // $v0
  int v8; // $v1
  bool v9; // dc

  v2 = *(unsigned __int8 *)(a1 + 9);
  result = v2 < 2;
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    v5 = *(__int16 *)(a1 + 12);
    if ( v5 == 1 )
    {
      v6 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v6;
      result = v6 << 16;
      if ( result != 0 )
        return result;
    }
    else
    {
      result = 2;
      if ( v5 >= 2 )
      {
        if ( v5 != 2 )
          return result;
        v7 = *(_WORD *)(a1 + 14) - 1;
        *(_WORD *)(a1 + 14) = v7;
        v8 = v7;
        v9 = v7 == 30;
        result = v7 < 31;
        if ( v9 || result == 0 || v8 != 0 )
          return result;
      }
      else
      {
        result = -1;
        if ( *(_WORD *)(a1 + 12) != 0 || *(char *)(a1 + 77) != -1 )
          return result;
      }
    }
    ++*(_BYTE *)(a1 + 9);
    return (int)sub_800B28AC(a1);
  }
  if ( *(unsigned __int8 *)(a1 + 9) >= 2u )
  {
    result = 2;
    if ( v2 == 2 )
      return sub_80026A04(a1);
  }
  else if ( *(_BYTE *)(a1 + 9) == 0 )
  {
    v4 = *(unsigned __int8 *)(a1 + 529);
    *(_BYTE *)(a1 + 9) = 1;
    if ( v4 != 0 )
    {
      *(_WORD *)(a1 + 12) = sub_80025BF8() & 1;
      *(_WORD *)(a1 + 14) = 120;
      sub_800268BC(a1, *((_DWORD *)&off_800E68B0 + *(__int16 *)(a1 + 12) + 4));
      result = *(__int16 *)(a1 + 12);
      if ( *(_WORD *)(a1 + 12) == 0 )
        return (int)sub_80024104(a1, 271);
    }
    else
    {
      *(_WORD *)(a1 + 12) = 2;
      *(_WORD *)(a1 + 14) = 120;
      return sub_800268BC(a1, (int)off_800E67D4);
    }
  }
  return result;
}

