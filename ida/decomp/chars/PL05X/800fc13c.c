// sub_800FC13C
int __fastcall sub_800FC13C(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800FC18C();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800FC324();
  return result;
}

