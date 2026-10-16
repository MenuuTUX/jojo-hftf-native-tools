// sub_800E8AFC
int __fastcall sub_800E8AFC(int a1)
{
  int v2; // $a0
  int v3; // $a1
  __int16 v4; // $v1
  int v5; // $v0
  __int16 v6; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  v4 = *(char *)(v2 + 310);
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 30) = 24 * v4 + 168;
  v5 = (unsigned __int16)asc_800EA45C[*(unsigned __int8 *)(a1 + 4)];
  if ( *(_BYTE *)(v2 + 11) == 0 )
    v5 = -v5;
  *(_WORD *)(a1 + 114) = v5;
  v6 = *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 118) = *((_WORD *)dword_800EA454 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + v6;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 118);
  *(_DWORD *)(a1 + 300) = *(_DWORD *)(v3 + 300);
  *(_BYTE *)(a1 + 176) = *(_BYTE *)(v3 + 186);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 177);
  sub_800268BC(a1, off_800ECBA0);
  sub_800BB2A4(a1, 73);
  return sub_800258F0(a1, 2u);
}

