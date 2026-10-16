// sub_800E89A8
int __fastcall sub_800E89A8(int a1)
{
  int v2; // $a1
  char v3; // $v1
  int *v4; // $v0
  int v5; // $v1
  int v6; // $v1
  __int16 v7; // $v0
  int v8; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(v2 + 11);
  *(_WORD *)(a1 + 240) = 47;
  *(_WORD *)(a1 + 238) = 47;
  *(_BYTE *)(a1 + 29) = -1;
  *(_BYTE *)(a1 + 11) = v3;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 168;
  *(_DWORD *)(a1 + 112) = dword_800EA3F8[*((unsigned __int8 *)dword_800EA3EC + *(unsigned __int8 *)(a1 + 4))];
  v4 = &dword_800EA404[2 * *(unsigned __int8 *)(a1 + 4)];
  *(_DWORD *)(a1 + 116) = *v4;
  v5 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 124) = v4[1];
  if ( v5 != 0 )
  {
    v6 = -*(_DWORD *)(a1 + 112);
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + 30;
    *(_DWORD *)(a1 + 112) = v6;
  }
  else
  {
    *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) - 30;
  }
  v7 = *(_WORD *)(v2 + 110);
  *(_WORD *)(a1 + 14) = 8;
  v8 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 110) = v7 + 86;
  *(_WORD *)(a1 + 12) = *((char *)dword_800EA3E0 + v8);
  sub_800268BC(a1, (int)off_800ECB9C);
  sub_800BB2A4(a1, 47);
  return sub_800258F0(a1, 2u);
}

