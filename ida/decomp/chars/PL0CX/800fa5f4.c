// sub_800FA5F4
char *__fastcall sub_800FA5F4(int a1)
{
  int v2; // $v1
  _BYTE *v3; // $s1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 106) = 504;
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 110) = 35;
  v3 = (_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11) != 0;
  *(_WORD *)(a1 + 12) = 4;
  sub_800268BC(a1, off_800FDA18);
  sub_800BB2A4(a1, 28);
  sub_800258F0(a1, 1u);
  *(_BYTE *)(a1 + 50) = 24;
  sub_800F8D8C(a1, 1, 0);
  *v3 = 0;
  return sub_8002425C(a1, 288);
}

