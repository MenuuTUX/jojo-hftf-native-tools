// sub_800E2310
int __fastcall sub_800E2310(int a1)
{
  int v2; // $v0
  int v3; // $v1
  __int16 v4; // $a0
  __int16 v5; // $v0
  __int16 v6; // $v0
  int v7; // $v1
  char v8; // $v1
  char v9; // $v0
  int *v10; // $v1
  int v11; // $v0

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
    v5 = *(_WORD *)(v3 + 106) + 16;
  else
    v5 = *(_WORD *)(v3 + 106) - 16;
  *(_WORD *)(a1 + 106) = v5;
  v6 = *(_WORD *)(v3 + 110);
  v7 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 110) = v6 + 96;
  if ( v7 == 1 )
  {
    v8 = -16;
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v8 = 16;
  }
  else
  {
    if ( v7 < 2 )
    {
      *(_BYTE *)(a1 + 137) = 0;
      goto LABEL_14;
    }
    v8 = -32;
    if ( *(_BYTE *)(a1 + 11) != 0 )
      v8 = 32;
  }
  *(_BYTE *)(a1 + 137) = v8;
LABEL_14:
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v9 = 64 - *(_BYTE *)(a1 + 137);
  else
    v9 = -64 - *(_BYTE *)(a1 + 137);
  *(_BYTE *)(a1 + 248) = v9;
  v10 = &dword_8005A300[*(unsigned __int8 *)(a1 + 137)];
  *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * *(unsigned __int8 *)(a1 + 137)) | 2)) << 8;
  v11 = *(__int16 *)v10;
  *(_WORD *)(a1 + 16) = 518;
  *(_DWORD *)(a1 + 116) = v11 << 8;
  sub_800BB2A4(a1, 19);
  return sub_800258F0(a1, 2u);
}

