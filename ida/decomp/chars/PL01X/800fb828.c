// sub_800FB828
int __fastcall sub_800FB828(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800FB878();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800FBA9C();
  return result;
}

