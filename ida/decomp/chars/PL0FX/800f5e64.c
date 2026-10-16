// sub_800F5E64
int __fastcall sub_800F5E64(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
  {
    if ( *(_BYTE *)(a1 + 513) != 0 )
    {
      *(_WORD *)(a1 + 110) = 35;
      sub_800244D4(a1);
      *(_BYTE *)(a1 + 508) = 0;
      return sub_800AF7EC(a1);
    }
    else
    {
      sub_800B2744(a1);
      return sub_800244D4(a1);
    }
  }
  return result;
}

