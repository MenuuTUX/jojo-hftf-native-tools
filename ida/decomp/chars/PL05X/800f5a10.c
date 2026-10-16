// sub_800F5A10
int __fastcall sub_800F5A10(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  sub_80026A04(a1);
  result = 9;
  if ( *(char *)(a1 + 77) == -1 || *(_BYTE *)(v2 + 506) != 9 )
    return sub_800AF7EC(a1);
  return result;
}

