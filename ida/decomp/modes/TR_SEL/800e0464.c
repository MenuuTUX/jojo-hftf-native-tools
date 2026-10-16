// sub_800E0464
int __fastcall sub_800E0464(int a1, unsigned __int8 a2)
{
  int v2; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 50) = 12;
  *(_WORD *)(a1 + 30) = 1;
  *(_WORD *)(a1 + 16) = 81;
  *(_BYTE *)(a1 + 29) = -1;
  v2 = *(unsigned __int8 *)(a1 + 4);
  *(_BYTE *)(a1 + 184) = 0;
  LOWORD(v2) = *(_WORD *)(2 * v2 - 2146566144);
  *(_WORD *)(a1 + 110) = 102;
  *(_WORD *)(a1 + 106) = v2 + 192;
  return sub_800258F0(a1, a2);
}

