// sub_800F5EF4
int __fastcall sub_800F5EF4(int a1)
{
  *(_WORD *)(a1 + 110) = *(_WORD *)(*(_DWORD *)(a1 + 368) + 110);
  sub_800BB7BC(a1);
  if ( !sub_800B2738(a1) )
    return sub_80026A04(a1);
  sub_800B2744(a1);
  return sub_800244D4(a1);
}

