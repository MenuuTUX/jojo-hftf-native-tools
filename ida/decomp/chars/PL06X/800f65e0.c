// sub_800F65E0
int __fastcall sub_800F65E0(int a1)
{
  int v2; // $s1
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 380);
  sub_80026A04(a1);
  result = -1;
  if ( *(char *)(a1 + 77) == -1 )
  {
    *(_BYTE *)(a1 + 410) = *(_BYTE *)(v2 + 513);
    return sub_800AF7EC(a1);
  }
  return result;
}

