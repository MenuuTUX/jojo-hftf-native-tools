// sub_800FD350
int __fastcall sub_800FD350(int a1)
{
  char v1; // $a2
  unsigned int v2; // $v1
  int v3; // $a1
  int v4; // $v0
  __int16 v5; // $v1
  __int16 v6; // $v1
  char v7; // $v0
  __int16 v8; // $v0
  __int16 v9; // $v0
  __int16 v10; // $v0

  v1 = 0;
  *(_BYTE *)a1 = 1;
  *(_BYTE *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 19) = 1;
  v2 = *(unsigned __int8 *)(a1 + 3);
  v3 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 232) = 0x80;
  *(_BYTE *)(a1 + 228) = 0x80;
  *(_BYTE *)(a1 + 224) = 0x80;
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 12) = 40;
  *(_BYTE *)(a1 + 18) = 0;
  if ( v2 < 4 )
    v1 = -125;
  *(_BYTE *)(a1 + 176) = v1;
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v3 + 310);
  v4 = *(unsigned __int8 *)(a1 + 3);
  *(_BYTE *)(a1 + 184) = 0;
  v5 = *((_WORD *)dword_800FE204 + v4);
  *(_WORD *)(a1 + 14) = 2;
  *(_WORD *)(a1 + 16) = v5;
  LOWORD(v4) = *(_WORD *)(v3 + 110);
  *(_BYTE *)(a1 + 185) = 0;
  *(_WORD *)(a1 + 110) = v4;
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v3 + 29);
  v6 = 0;
  if ( *(_BYTE *)(v3 + 310) != 0 )
    v6 = 24;
  *(_WORD *)(a1 + 30) = v6;
  v7 = *(_BYTE *)(v3 + 11);
  *(_BYTE *)(a1 + 11) = v7;
  if ( v7 != 0 )
  {
    v8 = *(_WORD *)(v3 + 106);
    *(_WORD *)(a1 + 122) = -77;
    v9 = v8 - 77;
  }
  else
  {
    v10 = *(_WORD *)(v3 + 106);
    *(_WORD *)(a1 + 122) = 77;
    v9 = v10 + 77;
  }
  *(_WORD *)(a1 + 106) = v9;
  return sub_800258F0(a1, 1u);
}

