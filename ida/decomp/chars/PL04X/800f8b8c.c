// sub_800F8B8C
int __fastcall sub_800F8B8C(int a1)
{
  int result; // $v0

  if ( !sub_800F8AEC(a1) )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    sub_800F8800(a1, 9);
    sub_800F89FC(a1);
    *(_WORD *)(a1 + 616) = 0;
    return 1;
  }
  return result;
}

