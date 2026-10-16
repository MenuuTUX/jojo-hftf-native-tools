// sub_800FB6DC
int __fastcall sub_800FB6DC(int a1)
{
  _BYTE *v1; // $a1
  char v2; // $v1
  __int16 v3; // $v1
  char v4; // $v1
  int v5; // $v0

  v1 = *(_BYTE **)(a1 + 128);
  v2 = v1[11];
  *(_BYTE *)(a1 + 50) = 46;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 19) = 0;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 11) = v2;
  *(_BYTE *)(a1 + 29) = v1[29];
  v3 = 175;
  if ( v1[2] != 0 )
    v3 = 199;
  *(_WORD *)(a1 + 30) = v3;
  v4 = v1[310];
  *(_WORD *)(a1 + 240) = 72;
  *(_WORD *)(a1 + 238) = 72;
  *(_BYTE *)(a1 + 177) = v4;
  if ( v1[11] != 0 )
  {
    *(_WORD *)(a1 + 106) = dword_800FD078[*(unsigned __int8 *)(a1 + 4)];
    v5 = dword_800FD08C[*(unsigned __int8 *)(a1 + 4)];
  }
  else
  {
    *(_WORD *)(a1 + 106) = 384 - LOWORD(dword_800FD078[*(unsigned __int8 *)(a1 + 4)]);
    v5 = -dword_800FD08C[*(unsigned __int8 *)(a1 + 4)];
  }
  *(_DWORD *)(a1 + 112) = v5;
  *(_WORD *)(a1 + 14) = *((unsigned __int8 *)dword_800FD070 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 110) = HIWORD(dword_800FD078[*(unsigned __int8 *)(a1 + 4)]);
  *(_WORD *)(a1 + 16) = *((_WORD *)dword_800FD0A0 + *(unsigned __int8 *)(a1 + 4));
  return sub_800258F0(a1, 1u);
}

