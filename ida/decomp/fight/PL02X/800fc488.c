// sub_800FC488
int __fastcall sub_800FC488(int a1)
{
  int v1; // $v1
  __int16 v2; // $v0

  *(_WORD *)(a1 + 118) = 71;
  v1 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 110) += 71;
  if ( v1 != 0 )
    v2 = 77;
  else
    v2 = -77;
  *(_WORD *)(a1 + 114) = v2;
  *(_WORD *)(a1 + 106) += *(_WORD *)(a1 + 114);
  return sub_800268BC(a1, off_801022F0);
}

