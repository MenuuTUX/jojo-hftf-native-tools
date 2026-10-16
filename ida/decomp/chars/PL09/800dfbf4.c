// sub_800DFBF4
int __fastcall sub_800DFBF4(int a1)
{
  *(_WORD *)(a1 + 240) = 47;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 8) = 1;
  sub_800BB2A4(a1, 14);
  sub_800268BC(a1, (int)off_800E7338);
  return sub_800258F0(a1, 2u);
}

