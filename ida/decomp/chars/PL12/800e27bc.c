// sub_800E27BC
int __fastcall sub_800E27BC(int a1)
{
  bool v2; // dc
  int result; // $v0

  v2 = sub_800B46A4(a1) != 0;
  result = -1;
  if ( !v2 )
  {
    if ( *(char *)(a1 + 77) == -1 )
    {
      return sub_800C1F38(a1);
    }
    else
    {
      if ( *(_BYTE *)(a1 + 77) != 0 )
        sub_800BB2A4(a1, *(_BYTE *)(a1 + 77) + 6);
      return sub_80026A04(a1);
    }
  }
  return result;
}

