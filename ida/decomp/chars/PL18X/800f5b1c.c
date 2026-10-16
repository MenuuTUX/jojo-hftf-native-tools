// sub_800F5B1C
int __fastcall sub_800F5B1C(int a1)
{
  int result; // $v0

  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    result = -1;
    if ( *(_BYTE *)(a1 + 8) == 1 )
    {
      if ( *(char *)(a1 + 77) == -1 )
        sub_800AF7EC(a1);
      return sub_80026A04(a1);
    }
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800268BC(a1, (int)off_800FA5B0);
  }
  return result;
}

