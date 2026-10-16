// sub_800F89FC
int __fastcall sub_800F89FC(int a1)
{
  _WORD *v1; // $a0
  int result; // $v0

  v1 = (_WORD *)(a1 + 688);
  for ( result = 9; result >= 0; --result )
  {
    *v1 = 0;
    v1 += 7;
  }
  return result;
}

