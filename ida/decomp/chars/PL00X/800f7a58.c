// sub_800F7A58
int __fastcall sub_800F7A58(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800F7AA8();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800F7B1C();
  return result;
}

