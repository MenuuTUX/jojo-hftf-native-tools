// sub_800F7D8C
int __fastcall sub_800F7D8C(int a1)
{
  bool v2; // dc
  int result; // $v0

  *(_BYTE *)(a1 + 9) = 0;
  v2 = (sub_80025BF8() & 1) == 0;
  result = 1;
  if ( v2 )
  {
    *(_BYTE *)(a1 + 8) = 2;
    *(_BYTE *)(a1 + 597) = 1;
    *(_BYTE *)(a1 + 516) = 0;
    *(_BYTE *)(a1 + 1) = 0;
    *(_WORD *)(a1 + 12) = 84;
    return sub_800F8288(a1, 22, 0);
  }
  else
  {
    *(_BYTE *)(a1 + 8) = 1;
  }
  return result;
}

