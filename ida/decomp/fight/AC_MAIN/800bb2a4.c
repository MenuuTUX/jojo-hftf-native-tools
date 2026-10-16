// sub_800BB2A4
int __fastcall sub_800BB2A4(int a1, char a2)
{
  *(_BYTE *)(a1 + 313) = 0;
  *(_WORD *)(a1 + 366) = 0;
  *(_BYTE *)(a1 + 312) = a2;
  return sub_800BB2CC(a1);
}

