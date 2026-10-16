// sub_800F89E8
int __fastcall sub_800F89E8(int a1)
{
  int v2; // $s1

  v2 = a1 + 396;
  if ( sub_800F8E58(a1) != 0 )
    return sub_800F91B0(a1);
  if ( sub_800B2738(a1) )
  {
    *(_WORD *)(a1 + 110) = 35;
    return sub_800AF7EC(a1);
  }
  else if ( sub_800B0F10(a1) )
  {
    return sub_800F9144(a1);
  }
  else if ( sub_800B09DC(a1) != 0 )
  {
    return sub_800B0BF4(a1);
  }
  else if ( sub_800AFCE8(a1) != 0 )
  {
    return sub_800F90B4(a1);
  }
  else if ( sub_800F8EA4(a1) != 0 )
  {
    return sub_800F8F44(a1);
  }
  else if ( sub_800B1094(a1) )
  {
    *(_WORD *)(v2 + 2) = 0;
    *(_DWORD *)(a1 + 116) = -524288;
    return sub_800F901C(a1);
  }
  else if ( *(char *)(a1 + 77) == -1 )
  {
    return sub_800F901C(a1);
  }
  else
  {
    return sub_80026A04(a1);
  }
}

