// sub_800E4558
int __fastcall sub_800E4558(int a1)
{
  int v2; // $v0
  int v3; // $s1
  __int16 v4; // $a0
  __int16 v5; // $v1
  int v6; // $v1
  __int16 v7; // $a0
  __int16 v8; // $v0

  *(_BYTE *)(a1 + 176) = -125;
  v2 = *(unsigned __int8 *)(a1 + 8);
  v3 = *(_DWORD *)(a1 + 128);
  v4 = 0;
  if ( v2 == 0 )
  {
    v4 = 63;
    v2 = *(unsigned __int8 *)(a1 + 8);
  }
  v5 = 0;
  *(_WORD *)(a1 + 238) = v4;
  if ( v2 == 0 )
    v5 = 63;
  *(_WORD *)(a1 + 240) = v5;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 122) = *((unsigned __int8 *)dword_800E89C4 + 2 * v6 + *(unsigned __int8 *)(v3 + 11));
  *(_BYTE *)(a1 + 248) = *((_BYTE *)dword_800E89D0 + 2 * v6 + *(unsigned __int8 *)(v3 + 11));
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v3 + 310) + 168;
  v7 = *(_WORD *)(a1 + 106);
  if ( *(_BYTE *)(v3 + 11) != 0 )
    v8 = v7 - 12 - LOWORD(dword_800E89AC[*(unsigned __int8 *)(a1 + 4)]);
  else
    v8 = v7 + 12 + LOWORD(dword_800E89AC[*(unsigned __int8 *)(a1 + 4)]);
  *(_WORD *)(a1 + 106) = v8;
  *(_WORD *)(a1 + 110) += HIWORD(dword_800E89AC[*(unsigned __int8 *)(a1 + 4)]);
  *(_BYTE *)(a1 + 50) = *((_BYTE *)dword_800E89DC + *(unsigned __int8 *)(a1 + 4));
  sub_800BB2A4(a1, 14);
  sub_80024104(v3, 293);
  sub_800268BC(a1, off_800E8DC4);
  return sub_800258F0(a1, 2u);
}

