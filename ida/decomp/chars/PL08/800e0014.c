// sub_800E0014
int __fastcall sub_800E0014(int a1)
{
  int v2; // $v1
  int result; // $v0

  sub_80026A04(a1);
  v2 = *(char *)(a1 + 77);
  result = 1;
  if ( v2 == -1 )
    return sub_800AF7EC(a1);
  if ( v2 == 1 )
  {
    result = sub_800BB2A4(a1, 17);
    *(_BYTE *)(a1 + 77) = 0;
  }
  return result;
}

