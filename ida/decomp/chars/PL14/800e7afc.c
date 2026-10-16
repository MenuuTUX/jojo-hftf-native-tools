// sub_800E7AFC
int __fastcall sub_800E7AFC(int a1)
{
  int result; // $v0

  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 5) = 3;
    return 3;
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
      return sub_80026A04(a1);
  }
  return result;
}

