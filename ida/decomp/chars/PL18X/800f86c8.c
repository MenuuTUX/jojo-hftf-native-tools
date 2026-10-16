// sub_800F86C8
int __fastcall sub_800F86C8(int a1)
{
  int v2; // $s1
  __int16 *v3; // $v0
  int v4; // $v1
  int v5; // $a0
  int v6; // $v1
  int v7; // $a0
  int v8; // $lo
  int v9; // $v0
  int v10; // $v1
  __int16 v11; // $v0
  int v12; // $v1
  int *v13; // $a1

  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 24;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = (__int16 *)((char *)dword_800FA3A4 + ((8 * *(char *)(a1 + 138)) | 2));
  *(_DWORD *)(a1 + 112) = SLOWORD(dword_800FA3A4[2 * *(char *)(a1 + 138)]) << 12;
  v4 = *(char *)(a1 + 137);
  *(_DWORD *)(a1 + 116) = *v3 << 12;
  if ( v4 <= 0 )
  {
    if ( v4 >= 0 )
      goto LABEL_16;
    v7 = *(_DWORD *)(a1 + 112);
    if ( -v4 == -1 && v7 == 0x80000000 )
      _break(6u, 0);
    v8 = v7 / -v4;
    v9 = *(char *)(a1 + 137);
    v10 = *(_DWORD *)(a1 + 116);
    if ( v9 < 0 )
      v9 = -v9;
    if ( v9 == 0 )
      _break(7u, 0);
    if ( v9 == -1 && v10 == 0x80000000 )
      _break(6u, 0);
    v6 = v10 / v9;
    *(_DWORD *)(a1 + 112) = v8;
  }
  else
  {
    v5 = *(_DWORD *)(a1 + 112) * v4;
    v6 = *(_DWORD *)(a1 + 116) * v4;
    *(_DWORD *)(a1 + 112) = v5;
  }
  *(_DWORD *)(a1 + 116) = v6;
LABEL_16:
  if ( *(_BYTE *)(v2 + 11) == 0 )
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
  if ( *(char *)(a1 + 136) == -1 )
    *(_BYTE *)(a1 + 136) = sub_80025BF8() & 3;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v11 = *(_WORD *)(v2 + 106) + *((unsigned __int8 *)&dword_800FA324 + *(char *)(a1 + 136));
  else
    v11 = *(_WORD *)(v2 + 106) - *((unsigned __int8 *)&dword_800FA324 + *(char *)(a1 + 136));
  *(_WORD *)(a1 + 106) = v11;
  v12 = *(unsigned __int8 *)(a1 + 3);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *((unsigned __int8 *)&dword_800FA328 + *(char *)(a1 + 136));
  if ( v12 == 4 )
  {
    sub_800BB2A4(a1, 21);
    v13 = (int *)off_800FC908;
  }
  else
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 4));
    v13 = (int *)off_800FC8CC;
  }
  sub_800268BC(a1, (int)v13);
  return sub_800258F0(a1, 2u);
}

