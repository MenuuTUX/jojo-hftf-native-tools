// sub_800B08A0
void __fastcall sub_800B08A0(int a1)
{
  int v2; // $v1

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  if ( *(_BYTE *)(a1 + 507) != 0 )
  {
    if ( !sub_800B2738(a1) )
      return;
    goto LABEL_17;
  }
  if ( sub_800B2738(a1) )
  {
    v2 = *(unsigned __int8 *)(a1 + 513);
    *(_WORD *)(a1 + 110) = 35;
    *(_BYTE *)(a1 + 526) = 5;
    *(_BYTE *)(a1 + 527) = 5;
    if ( v2 == 0 )
    {
      if ( sub_800B1698(a1) != 0 )
      {
        sub_800B1E38(a1);
        return;
      }
      if ( sub_800B09DC(a1) != 0 )
      {
        sub_800B0ABC(a1);
        return;
      }
      if ( sub_800B3348(a1) )
      {
        sub_800C0AF4(a1);
        return;
      }
      if ( sub_800B1094(a1) )
      {
        sub_800B10C0(a1);
        return;
      }
    }
LABEL_17:
    sub_800B2744(a1);
    return;
  }
  if ( sub_800B09DC(a1) != 0 )
  {
    sub_800B0BF4(a1);
  }
  else if ( sub_800B3348(a1) )
  {
    sub_800C0DA0(a1);
  }
}

