// sub_80026BA0
int __fastcall sub_80026BA0(int a1)
{
  char *v1; // $v0
  __int16 v3; // $v1
  char v4; // $a0
  int v5; // $v0
  int v6; // $v1
  unsigned int v7; // $v1
  int v8; // $s2
  int v9; // $a0
  _BYTE *v10; // $s1
  char v11; // $v1
  char v12; // $v0
  int v13; // $v0
  int v14; // $v0
  __int16 v15; // $v1
  __int16 v16; // $a0
  __int16 v17; // $v0
  int v18; // $a0
  __int16 v19; // $v0
  int v20; // $v1
  int v21; // $v0
  int result; // $v0

  v1 = *(char **)(a1 + 60);
  v3 = (unsigned __int8)v1[1];
  v4 = *v1;
  v5 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 40) = v3;
  v6 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 16) = *(_WORD *)(v5 + 2);
  *(_BYTE *)(a1 + 77) = *(_BYTE *)(v6 + 4);
  LOBYTE(v5) = *(_BYTE *)(v6 + 5);
  v7 = *(unsigned __int8 *)(a1 + 26);
  *(_BYTE *)(a1 + 78) = v5;
  v8 = v4 & 0x2F;
  if ( v7 < 3 || v7 == 7 || v7 == 6 )
  {
    v9 = *(_DWORD *)(a1 + 60);
    v10 = (_BYTE *)(*(_DWORD *)(*(_DWORD *)(a1 + 300) + 4) + 16 * *(__int16 *)(v9 + 8));
    *(_WORD *)(a1 + 256) = *(_WORD *)(v9 + 6);
    *(_BYTE *)(a1 + 315) = *v10;
    *(_BYTE *)(a1 + 318) = v10[3];
    *(_BYTE *)(a1 + 319) = v10[4];
    *(_BYTE *)(a1 + 316) = v10[1];
    *(_BYTE *)(a1 + 317) = v10[2];
    v11 = v10[11];
    *(_BYTE *)(a1 + 322) = *(_BYTE *)(a1 + 321);
    *(_BYTE *)(a1 + 323) = v11;
    *(_BYTE *)(a1 + 321) = v10[8];
    *(_BYTE *)(a1 + 187) = v10[12];
    *(_BYTE *)(a1 + 320) = v10[10];
    if ( v10[9] != 0 )
      sub_80024328(a1, v10[9]);
  }
  else
  {
    v10 = (_BYTE *)(*(_DWORD *)(a1 + 72) + 16 * *(__int16 *)(*(_DWORD *)(a1 + 60) + 8));
  }
  v12 = v10[15];
  *(_BYTE *)(a1 + 18) = v12;
  v13 = v12 & 1;
  if ( v10[5] != 0 )
  {
    if ( *(unsigned __int8 *)(a1 + 11) == v13 )
      LOBYTE(v14) = v10[5];
    else
      v14 = -(unsigned __int8)v10[5];
    *(_BYTE *)(a1 + 248) = v14;
  }
  v15 = (char)v10[13];
  v16 = *(_WORD *)(a1 + 106);
  if ( *(_BYTE *)(a1 + 11) != 0 )
    v17 = v16 - v15;
  else
    v17 = v16 + v15;
  *(_WORD *)(a1 + 106) = v17;
  v18 = *(unsigned __int16 *)(a1 + 40) >> 7;
  *(_WORD *)(a1 + 110) += (char)v10[14];
  v19 = *(_WORD *)(a1 + 40);
  v20 = *(_DWORD *)(a1 + 60);
  *(_WORD *)(a1 + 34) = v18 & 1;
  *(_WORD *)(a1 + 40) = v19 & 0x7F;
  v21 = v20;
  *(_DWORD *)(a1 + 64) = v20;
  LOBYTE(v20) = *(_BYTE *)(a1 + 79);
  result = v21 + v8;
  *(_DWORD *)(a1 + 60) = result;
  *(_BYTE *)(a1 + 79) = v20 + 1;
  return result;
}

