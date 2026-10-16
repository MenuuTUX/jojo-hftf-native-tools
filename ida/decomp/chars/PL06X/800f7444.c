// sub_800F7444
int __fastcall sub_800F7444(int a1)
{
  int result; // $v0

  *(_BYTE *)(a1 + 1) = 0;
  sub_800B428C((_DWORD *)a1);
  sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

