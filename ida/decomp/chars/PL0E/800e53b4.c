// sub_800E53B4
int __fastcall sub_800E53B4(int a1)
{
  int v2; // $a0
  int v3; // $v0
  char v4; // $v1
  int v5; // $v0
  __int16 v6; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 368);
  *(_BYTE *)(a1 + 7) = 0;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v3 + 310) + 220;
  v4 = *(_BYTE *)(v2 + 50);
  *(_WORD *)(a1 + 110) = 35;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_BYTE *)(a1 + 50) = v4 - 1;
  if ( v5 != 0 )
    v6 = *(_WORD *)(a1 + 106) + 131;
  else
    v6 = *(_WORD *)(a1 + 106) - 131;
  *(_WORD *)(a1 + 106) = v6;
  sub_800268BC(a1, off_800EC25C);
  sub_800BB2A4(a1, 31);
  return sub_800258F0(a1, 2u);
}

