// sub_800FA2FC
char *__fastcall sub_800FA2FC(int a1)
{
  int v2; // $s0
  _BYTE *v3; // $s2

  v2 = *(_DWORD *)(a1 + 128);
  v3 = (_BYTE *)(a1 + 136);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  sub_800F9A50(a1, 0xAu, 0);
  sub_800FB00C(a1, dword_800FBEA4);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11) != 0;
  *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FBEB4;
  sub_800268BC(a1, off_800FDA14);
  sub_800BB2A4(a1, 27);
  sub_800258F0(a1, 1u);
  *(_BYTE *)(a1 + 50) = 24;
  sub_800F8D8C(a1, 1, 0);
  *v3 = 0;
  return sub_80024104(a1, 290);
}

