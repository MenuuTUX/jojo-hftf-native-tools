// sub_800E0208
int __fastcall sub_800E0208(int a1)
{
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 127;
  *(_BYTE *)(a1 + 356) = 0;
  *(_WORD *)(a1 + 12) = 60;
  sub_80024104(a1, 295);
  sub_800BB2A4(a1, 21);
  sub_800268BC(a1, off_800E7374);
  return sub_800258F0(a1, 2u);
}

