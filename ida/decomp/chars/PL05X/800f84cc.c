// sub_800F84CC
int __fastcall sub_800F84CC(int a1)
{
  int result; // $v0

  result = 1;
  if ( *(_BYTE *)(a1 + 7) == 0 )
    return sub_800F851C();
  if ( *(_BYTE *)(a1 + 7) == 1 )
    return sub_800F85BC();
  return result;
}

