// sub_800E1DE0
int __fastcall sub_800E1DE0(int a1)
{
  int v2; // $v0
  int v3; // $a0
  __int16 v4; // $v1
  __int16 v5; // $v0
  int v6; // $v0
  int v7; // $v0
  int v8; // $a0
  _DWORD *v9; // $v0
  char v10; // $v0
  int v11; // $v1
  char v12; // $a0
  char v13; // $v0
  unsigned int v14; // $a0
  __int16 v15; // $a0
  unsigned int v16; // $v1
  char v17; // $a1

  *(_BYTE *)(a1 + 1) = 1;
  v2 = *(char *)(a1 + 310);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = 0;
  if ( v2 != 0 )
    v4 = 24;
  *(_BYTE *)(a1 + 176) = -125;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  if ( *(_BYTE *)(v3 + 11) != 0 )
    v5 = *(_WORD *)(v3 + 106) - 32;
  else
    v5 = *(_WORD *)(v3 + 106) + 32;
  *(_WORD *)(a1 + 106) = v5;
  *(_WORD *)(a1 + 110) = *(_WORD *)(v3 + 110) + 96;
  v6 = dword_800E6988[*(unsigned __int8 *)(a1 + 4)];
  if ( *(_BYTE *)(v3 + 11) == 0 )
    v6 = -v6;
  *(_DWORD *)(a1 + 112) = v6;
  v7 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 120) = 0;
  v8 = dword_800E6970[2 * v7];
  v9 = (int *)((char *)dword_800E6970 + ((8 * *(unsigned __int8 *)(a1 + 4)) | 4));
  *(_DWORD *)(a1 + 116) = v8;
  *(_DWORD *)(a1 + 124) = *v9;
  v10 = sub_80025BF8();
  v11 = *(unsigned __int8 *)(a1 + 11);
  v12 = v10;
  *(_BYTE *)(a1 + 137) = v10;
  v13 = -64;
  if ( v11 != 0 )
    v13 = 64;
  *(_BYTE *)(a1 + 248) = v13 - v12;
  v14 = sub_80025BF8() & 7;
  if ( v14 >= 6 )
    v14 -= 5;
  *(_BYTE *)(a1 + 4) = v14;
  v15 = *((_WORD *)dword_800E6964 + v14);
  v16 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 12) = 36;
  *(_WORD *)(a1 + 16) = v15;
  if ( v16 >= 2 )
    v17 = 12;
  else
    v17 = 19;
  sub_800BB2A4(a1, v17);
  return sub_800258F0(a1, 2u);
}

