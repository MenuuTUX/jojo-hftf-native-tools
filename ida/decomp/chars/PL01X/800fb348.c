// sub_800FB348
int __fastcall sub_800FB348(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 8) != 0 )
  {
    if ( *(_BYTE *)(a1 + 8) == 1 )
      return sub_80026A04(a1);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
    return sub_800B4AD0(a1, 0);
  }
  return result;
}

