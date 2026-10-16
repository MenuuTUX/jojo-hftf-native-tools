// sub_800FDA8C
int __fastcall sub_800FDA8C(int a1)
{
  char v2; // $s1
  char v3; // $s2
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 18);
  v3 = *(_BYTE *)(a1 + 248);
  result = sub_80026A04(a1);
  *(_BYTE *)(a1 + 18) = v2;
  *(_BYTE *)(a1 + 248) = v3;
  return result;
}

