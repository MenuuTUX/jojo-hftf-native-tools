// sub_800F6E48
int __fastcall sub_800F6E48(int a1)
{
  int v2; // $s1
  int result; // $v0
  bool v4; // dc

  v2 = a1 + 396;
  if ( *(_BYTE *)(a1 + 506) != 12 )
    return 0;
  result = 0;
  if ( *(_WORD *)(a1 + 110) == 35 )
  {
    v4 = sub_800F6C28(a1) == 0;
    result = 0;
    if ( !v4 )
    {
      if ( sub_800B09DC(a1) == 0 )
        return 0;
      *(_BYTE *)(v2 + 2) = *(_BYTE *)(a1 + 519);
      sub_800F5854(a1, 9u);
      sub_800F9BA4(a1, 9, 0);
      sub_800F9BA4(a1, 2, 0);
      sub_80024104(a1, 290);
      *(_BYTE *)(a1 + 614) = 8;
      return 1;
    }
  }
  return result;
}

