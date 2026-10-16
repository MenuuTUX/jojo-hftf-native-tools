// sub_800E9430
int __fastcall sub_800E9430(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v2 + 186);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 132);
  sub_800268BC(a1, off_800ED53C);
  return sub_800258F0(a1, 1u);
}

