// sub_800F7AB4
int __fastcall sub_800F7AB4(int a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *(unsigned __int8 *)(a1 + 8);
  if ( v2 == 1 )
  {
    result = 2;
    if ( *(char *)(a1 + 77) == -1 )
      *(_BYTE *)(a1 + 8) = 2;
    else
      return sub_80026A04(a1);
  }
  else
  {
    if ( *(unsigned __int8 *)(a1 + 8) >= 2u )
    {
      if ( v2 == 2 )
        return sub_800F806C(a1);
    }
    else if ( *(_BYTE *)(a1 + 8) == 0 )
    {
      *(_BYTE *)(a1 + 8) = 1;
      sub_800BB2A4(a1, 25);
      sub_800BB30C(a1);
      return sub_800268BC(a1, (int)off_800FC8AC[0]);
    }
    return sub_800F80C4(a1);
  }
  return result;
}

