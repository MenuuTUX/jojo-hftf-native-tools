// sub_800E01A4
int __fastcall sub_800E01A4(int a1)
{
  *(_WORD *)(a1 + 238) = 52;
  *(_WORD *)(a1 + 240) = 52;
  *(_BYTE *)(a1 + 356) = 0;
  *(_BYTE *)(a1 + 50) = 43;
  sub_800E4954();
  sub_800BB2A4(a1, 20);
  sub_800268BC(a1, off_800E73A4);
  return sub_800258F0(a1, 2u);
}

