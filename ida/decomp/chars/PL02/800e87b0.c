// sub_800E87B0
int __fastcall sub_800E87B0(int a1)
{
  int v2; // $a0
  char v3; // $v1
  int v4; // $v1
  __int16 v5; // $v0
  int v6; // $v0
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 11) = v3;
  v4 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
  if ( v4 != 0 )
    v5 = *(_WORD *)(v2 + 106) + 30;
  else
    v5 = *(_WORD *)(v2 + 106) - 30;
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + 86;
  v6 = dword_800EA3C0[*(unsigned __int8 *)(a1 + 3)];
  v7 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 112) = v6;
  if ( v7 == 0 )
    *(_DWORD *)(a1 + 112) = -v6;
  *(_WORD *)(a1 + 14) = 1;
  *(_WORD *)(a1 + 12) = *((char *)dword_800EA3D8 + *(unsigned __int8 *)(a1 + 3));
  sub_800268BC(a1, off_800ECB7C);
  sub_800BB2A4(a1, 25);
  return sub_800258F0(a1, 2u);
}

