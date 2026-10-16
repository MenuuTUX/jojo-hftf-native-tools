// sub_800F9AC8
char *__fastcall sub_800F9AC8(int a1)
{
  unsigned __int8 v2; // $a1
  int v3; // $s0
  _BYTE *v4; // $s2
  int *v5; // $v1
  int v6; // $v0

  v2 = *(_BYTE *)(a1 + 4);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = (_BYTE *)(a1 + 136);
  *(_WORD *)(a1 + 238) = 63;
  *(_WORD *)(a1 + 240) = 63;
  sub_800F9A50(a1, v2, 0);
  v5 = &dword_800FBE54[*(unsigned __int8 *)(a1 + 4)];
  if ( *(_BYTE *)(v3 + 11) != 0 )
  {
    *(_DWORD *)(a1 + 112) = SLOWORD(dword_800FBE54[*(unsigned __int8 *)(a1 + 4)]) << 8;
    v6 = *((__int16 *)v5 + 1) << 8;
  }
  else
  {
    *(_DWORD *)(a1 + 112) = -256 * SLOWORD(dword_800FBE54[*(unsigned __int8 *)(a1 + 4)]);
    v6 = -256 * *((__int16 *)v5 + 1);
  }
  *(_DWORD *)(a1 + 120) = v6;
  *(_BYTE *)(a1 + 11) = *(int *)(a1 + 112) > 0;
  *(_WORD *)(a1 + 12) = loc_800F48E8;
  sub_800268BC(a1, off_800FDA10);
  sub_800BB2A4(a1, 26);
  sub_800258F0(a1, 1u);
  *(_BYTE *)(a1 + 50) = 24;
  sub_800F8D8C(a1, 1, 0);
  *v4 = 0;
  return sub_80024104(a1, 290);
}

