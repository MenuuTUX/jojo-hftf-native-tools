// sub_800F5638
int __fastcall sub_800F5638(int a1)
{
  *(_WORD *)(a1 + 110) = *(_WORD *)(*(_DWORD *)(a1 + 368) + 110);
  sub_800BB708(a1);
  if ( sub_800B2738(a1) )
    return sub_800B2744(a1);
  else
    return sub_80026A04(a1);
}

