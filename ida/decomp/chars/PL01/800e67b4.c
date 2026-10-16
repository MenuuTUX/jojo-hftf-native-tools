// sub_800E67B4
int __fastcall sub_800E67B4(int a1)
{
  int v2; // $s1
  __int16 *v3; // $v0
  int v4; // $v1
  int v5; // $v1
  int v6; // $a0
  int v7; // $v1
  int v8; // $a0
  int v9; // $lo
  int v10; // $v0
  int v11; // $v1
  __int16 v12; // $v0
  char v13; // $a1

  *(_WORD *)(a1 + 16) = 8277;
  v2 = *(_DWORD *)(a1 + 128);
  v3 = (__int16 *)((char *)dword_800EA0AC + ((8 * *(char *)(a1 + 138)) | 2));
  *(_DWORD *)(a1 + 112) = SLOWORD(dword_800EA0AC[2 * *(char *)(a1 + 138)]) << 12;
  v4 = *(_BYTE *)(a1 + 11) & 1;
  *(_DWORD *)(a1 + 116) = *v3 << 12;
  LOBYTE(v3) = *((_BYTE *)&dword_800EA0AC[2 * *(char *)(a1 + 138) + 1] + 2 * v4);
  v5 = *(char *)(a1 + 137);
  *(_BYTE *)(a1 + 248) = (_BYTE)v3;
  if ( v5 <= 0 )
  {
    if ( v5 >= 0 )
      goto LABEL_16;
    v8 = *(_DWORD *)(a1 + 112);
    if ( -v5 == -1 && v8 == 0x80000000 )
      _break(6u, 0);
    v9 = v8 / -v5;
    v10 = *(char *)(a1 + 137);
    v11 = *(_DWORD *)(a1 + 116);
    if ( v10 < 0 )
      v10 = -v10;
    if ( v10 == 0 )
      _break(7u, 0);
    if ( v10 == -1 && v11 == 0x80000000 )
      _break(6u, 0);
    v7 = v11 / v10;
    *(_DWORD *)(a1 + 112) = v9;
  }
  else
  {
    v6 = *(_DWORD *)(a1 + 112) * v5;
    v7 = *(_DWORD *)(a1 + 116) * v5;
    *(_DWORD *)(a1 + 112) = v6;
  }
  *(_DWORD *)(a1 + 116) = v7;
LABEL_16:
  if ( *(_BYTE *)(v2 + 11) == 0 )
    *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
  if ( *(char *)(a1 + 136) == -1 )
    *(_BYTE *)(a1 + 136) = sub_80025BF8() & 3;
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v12 = *(_WORD *)(v2 + 106) + *((unsigned __int8 *)&dword_800E9F4C + *(char *)(a1 + 136));
  else
    v12 = *(_WORD *)(v2 + 106) - *((unsigned __int8 *)&dword_800E9F4C + *(char *)(a1 + 136));
  *(_WORD *)(a1 + 106) = v12;
  v13 = *(_BYTE *)(a1 + 4);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *((unsigned __int8 *)&dword_800E9F50 + *(char *)(a1 + 136));
  sub_800BB2A4(a1, v13);
  return sub_800258F0(a1, 2u);
}

