// sub_800E92DC
int __fastcall sub_800E92DC(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = 42;
  LOWORD(v1) = *(_WORD *)(v1 + 16);
  *(_WORD *)(a1 + 30) -= 9;
  *(_WORD *)(a1 + 12) = 4;
  *(_WORD *)(a1 + 14) = 0;
  *(_WORD *)(a1 + 238) = 71;
  *(_WORD *)(a1 + 240) = 71;
  *(_WORD *)(a1 + 16) = v1;
  return sub_800258F0(a1, 1u);
}

