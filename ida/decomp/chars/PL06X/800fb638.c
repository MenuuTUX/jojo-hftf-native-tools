// sub_800FB638
int __fastcall sub_800FB638(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 114) = 0;
  *(_WORD *)(a1 + 118) = 0;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110);
  sub_800268BC(a1, off_800FFC14);
  return sub_800BB2A4(a1, 33);
}

