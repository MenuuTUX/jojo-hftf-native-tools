// sub_800E1F9C
int __fastcall sub_800E1F9C(int a1)
{
  int v2; // $v0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

