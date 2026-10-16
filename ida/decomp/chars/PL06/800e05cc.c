// sub_800E05CC
int __fastcall sub_800E05CC(int a1)
{
  char v2; // $a1

  if ( *(_BYTE *)(a1 + 77) == 1 )
  {
    v2 = *(_BYTE *)(a1 + 519);
    *(_BYTE *)(a1 + 77) = 0;
    sub_800BB2A4(a1, v2 + 16);
  }
  sub_800B428C((_DWORD *)a1);
  if ( sub_800B2738(a1) && *(_BYTE *)(a1 + 517) == 0 )
  {
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      sub_800B2744(a1);
      return sub_800244D4(a1);
    }
    *(_WORD *)(a1 + 110) = 35;
    sub_800244D4(a1);
    *(_BYTE *)(a1 + 508) = 0;
    sub_800AF7EC(a1);
  }
  return sub_80026A04(a1);
}

