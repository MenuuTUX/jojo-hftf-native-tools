// sub_800E0330
int __fastcall sub_800E0330(int a1)
{
  *(_WORD *)(a1 + 12) = 20;
  *(_BYTE *)(a1 + 8) = 0;
  *(_DWORD *)(a1 + 264) = 0;
  sub_800BB2A4(a1, 1);
  sub_800268BC(a1, (int)off_800E7268);
  return sub_800258F0(a1, 2u);
}

