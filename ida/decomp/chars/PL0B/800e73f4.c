// sub_800E73F4
int __fastcall sub_800E73F4(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v1 + 11);
  *(_WORD *)(a1 + 106) = *(_WORD *)(v1 + 106);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v1 + 29);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 30) + 2;
  LOWORD(v1) = *(_WORD *)(v1 + 16);
  *(_WORD *)(a1 + 12) = 16;
  *(_WORD *)(a1 + 16) = v1;
  return sub_800258F0(a1, 1u);
}

