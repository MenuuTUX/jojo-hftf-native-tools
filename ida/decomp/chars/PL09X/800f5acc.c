// sub_800F5ACC
int __fastcall sub_800F5ACC(int a1)
{
  *(_WORD *)(a1 + 238) = 41;
  *(_WORD *)(a1 + 240) = 13;
  *(_WORD *)(a1 + 110) = 75;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 50) = 40;
  *(_BYTE *)(a1 + 356) = 0;
  sub_800268BC(a1, off_800FCB74);
  return sub_800258F0(a1, 2u);
}

