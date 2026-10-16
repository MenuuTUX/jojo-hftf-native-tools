// sub_800E0850
int __fastcall sub_800E0850(int a1)
{
  int v1; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 30) = 1;
  *(_WORD *)(a1 + 16) = 81;
  v1 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 184) = 0;
  LOWORD(v1) = *((_WORD *)&loc_800E23EC + v1);
  *(_WORD *)(a1 + 110) = 102;
  *(_WORD *)(a1 + 106) = v1 + 192;
  return sub_800258F0(a1, 1u);
}

