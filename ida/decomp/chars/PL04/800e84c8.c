// sub_800E84C8
int __fastcall sub_800E84C8(int a1)
{
  int v2; // $a0
  char v3; // $v0
  __int16 v4; // $v1
  int v5; // $v0
  int v6; // $a0
  __int16 v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = 46;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 19) = 0;
  *(_BYTE *)(a1 + 11) = v3;
  v4 = 175;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v4 = 199;
  *(_WORD *)(a1 + 30) = v4;
  *(_WORD *)(a1 + 240) = 72;
  *(_WORD *)(a1 + 238) = 72;
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    *(_WORD *)(a1 + 106) = dword_800EA86C[*(unsigned __int8 *)(a1 + 4)];
    v5 = *((__int16 *)dword_800EA880 + *(unsigned __int8 *)(a1 + 4)) << 8;
  }
  else
  {
    *(_WORD *)(a1 + 106) = 384 - LOWORD(dword_800EA86C[*(unsigned __int8 *)(a1 + 4)]);
    v5 = -256 * *((__int16 *)dword_800EA880 + *(unsigned __int8 *)(a1 + 4));
  }
  *(_DWORD *)(a1 + 112) = v5;
  v6 = *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 14) = *((unsigned __int8 *)dword_800EA864 + v6);
  v7 = HIWORD(dword_800EA86C[v6]);
  *(_WORD *)(a1 + 16) = 243 - v6;
  *(_WORD *)(a1 + 110) = v7;
  return 243 - v6;
}

