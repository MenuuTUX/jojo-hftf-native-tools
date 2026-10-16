// sub_800E2BA8
int __fastcall sub_800E2BA8(int a1)
{
  _WORD *v1; // $a0
  int result; // $v0

  v1 = (_WORD *)(a1 + 688);
  for ( result = 6; result >= 0; --result )
  {
    *v1 = 0;
    v1 += 7;
  }
  return result;
}

