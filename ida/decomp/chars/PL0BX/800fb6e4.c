// sub_800FB6E4
int __fastcall sub_800FB6E4(int a1)
{
  char v1; // $v0

  v1 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 12) = 30;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  return sub_800B4AD0(a1, 0);
}

