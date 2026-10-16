// sub_800E1964
int __fastcall sub_800E1964(int a1)
{
  int v2; // $s0
  int result; // $v0
  bool v4; // dc

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    sub_80026A04(a1);
    result = *(char *)(a1 + 77);
    if ( result == 1 )
    {
      ++*(_BYTE *)(a1 + 8);
      return sub_800E0B0C(a1);
    }
  }
  else
  {
    result = 2;
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v2 == 2 )
      {
        sub_80026A04(a1);
        v4 = sub_800B46A4(a1) != 0;
        result = -1;
        if ( !v4 && *(char *)(a1 + 77) == -1 )
          return sub_800AF7EC(a1);
      }
    }
    else
    {
      result = -2146566144;
      if ( *(_BYTE *)(a1 + 8) == 0 )
      {
        *(_BYTE *)(a1 + 8) = 1;
        sub_800268BC(a1, off_800E5DA8);
        return (int)sub_80024104(a1, 273);
      }
    }
  }
  return result;
}

