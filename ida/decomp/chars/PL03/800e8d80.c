// sub_800E8D80
int __fastcall sub_800E8D80(int a1)
{
  char v2; // $v0
  int v3; // $s1
  int result; // $v0

  v2 = *(_BYTE *)(a1 + 5);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  sub_80025A50(a1, 1u);
  result = sub_80025A50(a1, 2u);
  *(_BYTE *)(v3 + 412) = 0;
  return result;
}

