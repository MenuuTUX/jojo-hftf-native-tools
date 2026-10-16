// sub_800227A8
int __fastcall sub_800227A8(_DWORD *a1, int a2, char a3)
{
  __int16 *v5; // $t7
  __int16 *v6; // $t6
  int v7; // $t5
  char *v8; // $v0
  __int16 v9; // $v1
  int result; // $v0
  __int16 v11; // $a1
  int v12; // $t9
  int v13; // $t8
  _DWORD *v14; // $t1
  int v15; // $t4
  int v16; // $t3
  int v17; // $s1
  int v18; // $a0
  char *v19; // $v0
  int v20; // $a1
  int v21; // $a0
  int v22; // $a3
  int v23; // $v1
  int v24; // $a0
  __int16 v25; // $v1

  v5 = (__int16 *)(a2 + 208);
  v6 = (__int16 *)(a2 + 216);
  v7 = 0;
  v8 = (char *)a1 + 2 * *(unsigned __int8 *)(a2 + 19);
  v9 = *((_WORD *)v8 + 38);
  result = *((unsigned __int16 *)v8 + 42);
  v11 = *(_WORD *)(a2 + 242) - v9;
  if ( a3 > 0 )
  {
    v12 = v11;
    v13 = (__int16)(*(_WORD *)(a2 + 244) - result);
    v14 = a1;
    do
    {
      v15 = *v5;
      v16 = *v6;
      v17 = v16 * 4 * (*(unsigned __int16 *)(a2 + 240) + 1);
      v18 = (v15 * 4 * (*(unsigned __int16 *)(a2 + 238) + 1)) >> 8;
      v19 = (char *)a1 + 2 * *(unsigned __int8 *)(a2 + 19);
      v20 = ((v18 * a1[24] + (v17 >> 8) * a1[25]) >> 12) - *((__int16 *)v19 + 38) + *(__int16 *)(a2 + 106);
      v21 = ((v18 * a1[26] + (v17 >> 8) * a1[27]) >> 12) - *((__int16 *)v19 + 42) + *(__int16 *)(a2 + 110);
      if ( *(_WORD *)(a2 + 236) != 0 )
      {
        v22 = *(unsigned __int16 *)(a2 + 236);
        v23 = ((v15 * a1[28] + v16 * a1[29]) >> 12) + *(__int16 *)(a2 + 202) + v22;
        if ( v23 == 0 )
          v23 = 1;
        v20 -= v12;
        if ( v23 == -1 && v20 * v22 == 0x80000000 )
          _break(6u, 0);
        v24 = v21 - v13;
        if ( v23 == -1 && v24 * v22 == 0x80000000 )
          _break(6u, 0);
        LOWORD(v20) = v20 * v22 / v23 + v12;
        v21 = v24 * v22 / v23 + v13;
      }
      ++v7;
      ++v5;
      ++v6;
      v25 = *(_WORD *)(a2 + 182);
      *((_WORD *)v14 + 60) = v20 + *(_WORD *)(a2 + 180);
      *((_WORD *)v14 + 64) = 240 - (v21 + v25);
      result = v7 < a3;
      v14 = (_DWORD *)((char *)v14 + 2);
    }
    while ( v7 < a3 );
  }
  return result;
}

