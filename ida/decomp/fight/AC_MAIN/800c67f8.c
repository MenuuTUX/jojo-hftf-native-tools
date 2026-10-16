// sub_800C67F8
int __fastcall sub_800C67F8(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 18) = 192;
  *(_WORD *)(a1 + 22) = 216;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 40;
  *(_BYTE *)(a1 + 7) = 75;
  v1 = *(_BYTE *)(a1 + 8);
  *(_WORD *)(a1 + 14) = 16;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  return sub_800C6860(a1);
}

