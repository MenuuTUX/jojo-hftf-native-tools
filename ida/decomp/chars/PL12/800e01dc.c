// sub_800E01DC
int __fastcall sub_800E01DC(int a1)
{
  int v2; // $s0

  v2 = *(_DWORD *)(a1 + 368);
  sub_800BB7BC(a1);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  if ( sub_800B2738(a1) )
    return sub_800B2744(a1);
  else
    return sub_80026A04(a1);
}

