// sub_800F5468
int __fastcall sub_800F5468(int a1)
{
  int result; // $v0

  sub_800B428C((_DWORD *)a1);
  if ( *(_BYTE *)(a1 + 517) != 0 )
    sub_800F7D1C(a1);
  else
    sub_80026A04(a1);
  result = sub_800B2738(a1);
  if ( result != 0 )
    return sub_800B2744(a1);
  return result;
}

