// sub_800E24F0
int __fastcall sub_800E24F0(int a1)
{
  __int16 v2; // $a0
  int v3; // $v1
  int v4; // $a1
  int v5; // $v1
  __int16 v6; // $v1
  int v7; // $v0
  char v8; // $v0
  unsigned int v9; // $v1
  int v10; // $a0
  char v11; // $a1

  v2 = 0;
  v3 = *(char *)(a1 + 310);
  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 380);
  *(_BYTE *)(a1 + 1) = 1;
  if ( v3 != 0 )
    v2 = 24;
  v5 = *(char *)(a1 + 136);
  *(_WORD *)(a1 + 30) = v2;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( v5 != 0 )
  {
    v7 = (unsigned __int8)((sub_80025BF8() & 0x7F) - 64);
    *(_WORD *)(a1 + 106) = *(_WORD *)((char *)dword_8005A300 + ((4 * v7) | 2));
    *(_DWORD *)(a1 + 104) = 13 * (*(int *)(a1 + 104) >> 8);
    *(_WORD *)(a1 + 106) += HIWORD(dword_80066CE8) + 192;
    *(_WORD *)(a1 + 110) = dword_8005A300[v7];
    *(_DWORD *)(a1 + 108) = 13 * (*(int *)(a1 + 108) >> 8);
    *(_WORD *)(a1 + 110) += 35;
  }
  else
  {
    v6 = *(_WORD *)(v4 + 106);
    *(_WORD *)(a1 + 110) = 259;
    *(_WORD *)(a1 + 106) = v6;
  }
  *(_BYTE *)(a1 + 346) = 1;
  v8 = sub_80025BF8();
  v9 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 16) = *((_WORD *)&dword_800E69A0[2 * v9] + (v8 & 3));
  if ( v9 < 6 )
  {
    v10 = a1;
    if ( v9 < 4 )
      v11 = 16;
    else
      v11 = 17;
  }
  else
  {
    v10 = a1;
    v11 = 18;
  }
  sub_800BB2A4(v10, v11);
  return sub_800258F0(a1, 2u);
}

