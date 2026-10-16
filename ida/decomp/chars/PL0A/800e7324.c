// sub_800E7324
int __fastcall sub_800E7324(int a1)
{
  int v2; // $s2
  int v3; // $s0
  int result; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_DWORD *)(a1 + 380);
  sub_8002B008(a1, 1u);
  *(_BYTE *)(v3 + 262) = *(_BYTE *)(a1 + 11);
  *(_BYTE *)(v3 + 6) = 1;
  *(_WORD *)(v3 + 7) = 24;
  *(_WORD *)(v3 + 329) = 24;
  *(_BYTE *)(v3 + 597) = 0;
  *(_BYTE *)(v3 + 345) = 1;
  *(_BYTE *)(v2 + 1) = 1;
  result = sub_800E76F4(a1);
  *(_BYTE *)(v3 + 355) = 0;
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(v2 + 354) = 0;
  return result;
}

