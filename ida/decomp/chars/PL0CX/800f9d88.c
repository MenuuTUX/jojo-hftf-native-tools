// sub_800F9D88
char *__fastcall sub_800F9D88(int a1)
{
  char v2; // $a1
  int v3; // $s0
  _BYTE *v4; // $s2

  v2 = *(_BYTE *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = (_BYTE *)(a1 + 136);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  sub_800F9A50(a1, v2 + 6, 0);
  sub_800FB00C(a1, &dword_800FBE6C[2 * *(unsigned __int8 *)(a1 + 4)]);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v3 + 11) != 0;
  if ( *(_BYTE *)(a1 + 4) != 0 )
    *(_BYTE *)(a1 + 11) = 1 - *(_BYTE *)(a1 + 11);
  *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800FBE8C;
  sub_800268BC(a1, off_800FDA10);
  sub_800BB2A4(a1, 26);
  sub_800258F0(a1, 1u);
  *(_BYTE *)(a1 + 50) = 24;
  sub_800F8D8C(a1, 1, 0);
  *v4 = 0;
  return sub_80024104(a1, 290);
}

