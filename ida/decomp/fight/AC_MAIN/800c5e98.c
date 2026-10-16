// sub_800C5E98
int __fastcall sub_800C5E98(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 7) = 73;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 11;
  v1 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 14) = 32;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  return sub_800C5EF0(a1);
}

