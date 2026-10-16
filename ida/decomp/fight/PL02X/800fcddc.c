// sub_800FCDDC
int __fastcall sub_800FCDDC(int a1)
{
  int v2; // $a1
  _BYTE *v3; // $v1
  char v4; // $a0
  char v5; // $a0
  int *v6; // $v0
  int *v7; // $v0
  int v8; // $v0
  char *v9; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = (char *)&dword_800FFAC0 + *(unsigned __int8 *)(a1 + 4);
  v4 = *(_BYTE *)(v2 + 50);
  LOBYTE(v3) = *v3;
  *(_BYTE *)(a1 + 177) = 4;
  *(_BYTE *)(a1 + 176) = -124;
  v5 = v4 - (_BYTE)v3;
  LOWORD(v3) = *(_WORD *)(a1 + 110);
  v6 = &dword_800FFAA8[*(unsigned __int8 *)(a1 + 4)];
  *(_BYTE *)(a1 + 50) = v5;
  LOWORD(v6) = *((_WORD *)v6 + 1);
  *(_BYTE *)(a1 + 184) = 0;
  *(_WORD *)(a1 + 110) = (_WORD)v3 + (_WORD)v6;
  LOBYTE(v6) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 11) = (_BYTE)v6;
  if ( (_BYTE)v6 != 0 )
  {
    v7 = &dword_800FFAA8[*(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 106) -= *(_WORD *)v7;
    v8 = -*(unsigned __int16 *)v7;
  }
  else
  {
    v8 = (int)&dword_800FFAA8[*(unsigned __int8 *)(a1 + 4)];
    *(_WORD *)(a1 + 106) += *(_WORD *)v8;
    LOWORD(v8) = *(_WORD *)v8;
  }
  *(_WORD *)(a1 + 114) = v8;
  v9 = (char *)dword_800FFAB8 + 2 * *(unsigned __int8 *)(a1 + 4);
  *(_WORD *)(a1 + 238) = *v9;
  *(_WORD *)(a1 + 240) = v9[1];
  return sub_800268BC(a1, (int)off_801022CC[*(unsigned __int8 *)(a1 + 4) + 33]);
}

