// sub_800BB27C
int __fastcall sub_800BB27C(int a1)
{
  _WORD *v1; // $v0
  int i; // $v1

  v1 = (_WORD *)(a1 + 688);
  for ( i = 14; i >= 0; --i )
  {
    *v1 = 0;
    v1 += 7;
  }
  *(_WORD *)(a1 + 646) = 0;
  *(_BYTE *)(a1 + 672) = 1;
  return 1;
}

