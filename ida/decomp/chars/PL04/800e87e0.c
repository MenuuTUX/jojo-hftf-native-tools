// sub_800E87E0
int __fastcall sub_800E87E0(int a1)
{
  int v2; // $s1
  __int16 v3; // $v1
  __int16 v4; // $v1
  __int16 v5; // $v0
  __int16 v6; // $v1
  __int16 v7; // $v1
  int v8; // $a0
  __int16 v9; // $v1
  int v10; // $v1
  int v11; // $a0
  int v12; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = 8;
  if ( *(_BYTE *)(v2 + 2) != 0 )
    v3 = 32;
  *(_BYTE *)(a1 + 176) = -123;
  *(_WORD *)(a1 + 30) = v3;
  *(_BYTE *)(a1 + 184) = -96;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 2;
  sub_800268BC(a1, (int)off_800F27C4);
  *(_WORD *)(a1 + 112) = 0;
  *(_WORD *)(a1 + 116) = 0;
  *(_WORD *)(a1 + 120) = 0;
  *(_WORD *)(a1 + 124) = 0;
  if ( *(_BYTE *)(v2 + 11) != 0 )
  {
    v7 = *(_WORD *)(v2 + 106) - LOWORD(dword_800EA890[*(unsigned __int8 *)(a1 + 4)]);
    *(_WORD *)(a1 + 106) = v7;
    v5 = *(_WORD *)(v2 + 106);
    v6 = v7 - 121;
  }
  else
  {
    v4 = *(_WORD *)(v2 + 106) + LOWORD(dword_800EA890[*(unsigned __int8 *)(a1 + 4)]);
    *(_WORD *)(a1 + 106) = v4;
    v5 = *(_WORD *)(v2 + 106);
    v6 = v4 + 121;
  }
  *(_WORD *)(a1 + 114) = v5 - v6;
  v8 = *(_DWORD *)(a1 + 112);
  v9 = *(_WORD *)(v2 + 110) + HIWORD(dword_800EA890[*(unsigned __int8 *)(a1 + 4)]);
  *(_WORD *)(a1 + 110) = v9;
  *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110) - (v9 - 80);
  v10 = *((char *)&dword_800EA88C + *(unsigned __int8 *)(a1 + 10));
  if ( *((_BYTE *)&dword_800EA88C + *(unsigned __int8 *)(a1 + 10)) == 0 )
    _break(7u, 0);
  if ( v10 == -1 && v8 == 0x80000000 )
    _break(6u, 0);
  v11 = v8 / v10;
  v12 = *(_DWORD *)(a1 + 116);
  if ( *((_BYTE *)&dword_800EA88C + *(unsigned __int8 *)(a1 + 10)) == 0 )
    _break(7u, 0);
  if ( v10 == -1 && v12 == 0x80000000 )
    _break(6u, 0);
  *(_WORD *)(a1 + 12) = v10;
  *(_DWORD *)(a1 + 112) = v11;
  *(_DWORD *)(a1 + 116) = v12 / v10;
  return v12 / v10;
}

