// sub_800E004C
int __fastcall sub_800E004C(int a1)
{
  int result; // $v0

  sub_80026A04(a1);
  sub_800B428C((_DWORD *)a1);
  result = 35;
  if ( *(__int16 *)(a1 + 110) < 35 )
  {
    *(_WORD *)(a1 + 110) = 35;
    sub_800AF7EC(a1);
    return sub_800244D4(a1);
  }
  return result;
}

