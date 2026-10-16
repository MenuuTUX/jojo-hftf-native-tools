// sub_800E483C
char *__fastcall sub_800E483C(int a1)
{
  int v2; // $s0
  _BYTE *v3; // $s2

  v2 = *(_DWORD *)(a1 + 128);
  v3 = (_BYTE *)(a1 + 136);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  sub_800E4250(a1, 8u, 0);
  sub_800E580C(a1, dword_800E6690);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11) != 0;
  *(_WORD *)(a1 + 12) = (unsigned __int8)byte_800E66A0;
  sub_800268BC(a1, off_800E8210);
  sub_800BB2A4(a1, 26);
  sub_800258F0(a1, 1u);
  *(_BYTE *)(a1 + 50) = 24;
  sub_800E358C(a1, 1, 0);
  *v3 = 0;
  return sub_80024104(a1, 290);
}

