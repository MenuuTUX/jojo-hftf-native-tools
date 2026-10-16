// sub_800F75D0
int __fastcall sub_800F75D0(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800F7620();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800F76C0();
  return result;
}

