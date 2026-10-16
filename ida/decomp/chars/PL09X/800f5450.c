// sub_800F5450
int __fastcall sub_800F5450(int a1)
{
  *(_WORD *)(a1 + 240) = 79;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 8) = 1;
  sub_800BB2A4(a1, 15);
  sub_800268BC(a1, off_800FCB3C);
  return sub_800258F0(a1, 2u);
}

