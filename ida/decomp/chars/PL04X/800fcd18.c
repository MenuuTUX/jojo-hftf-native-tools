// sub_800FCD18
int __fastcall sub_800FCD18(int a1)
{
  *(_BYTE *)(a1 + 10) = -1;
  *(_BYTE *)(a1 + 1) = 0;
  sub_800268BC(a1, off_80107FC0);
  return sub_800258F0(a1, 1u);
}

