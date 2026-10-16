// sub_800E5314
char *__fastcall sub_800E5314(int a1)
{
  int v2; // $v0
  _BYTE *v3; // $s1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 238) = 0;
  *(_WORD *)(a1 + 240) = 0;
  *(_WORD *)(a1 + 106) = 504;
  *(_WORD *)(a1 + 110) = 0;
  v3 = (_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11) != 0;
  *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E6718;
  sub_800268BC(a1, off_800E8220);
  sub_800BB2A4(a1, 29);
  sub_800258F0(a1, 1u);
  *(_BYTE *)(a1 + 50) = 24;
  sub_800E358C(a1, 1, 0);
  *v3 = 0;
  return sub_80024104(a1, 290);
}

