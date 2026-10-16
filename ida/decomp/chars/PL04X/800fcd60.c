// sub_800FCD60
int __fastcall sub_800FCD60(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  sub_800268BC(a1, (int)off_801080BC);
  return sub_800258F0(a1, 1u);
}

