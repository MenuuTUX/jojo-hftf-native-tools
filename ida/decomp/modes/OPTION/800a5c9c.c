// sub_800A5C9C
unsigned int __fastcall sub_800A5C9C(int a1, unsigned int *a2)
{
  int v3; // $v0
  int v4; // $v0
  __int16 v5; // $v1
  int v7; // $v1
  int v8; // $t1
  int v9; // $v1
  int v10; // $t8
  int v11; // $t3
  int v12; // $t5
  int v13; // $t1
  int v14; // $t0
  int v15; // $t2
  char *v16; // $a2
  unsigned __int16 *v17; // $v1
  unsigned int v18; // $a1
  unsigned int v19; // $a3
  char v20; // $a0
  int v21; // $a0
  int v22; // $v1
  int i; // $a3
  int v24; // $a2
  int v25; // $a1
  unsigned int *v26; // $a3
  unsigned int *v27; // $a0
  unsigned int result; // $v0

  v3 = *((__int16 *)&loc_800A7A7C + 2 * BYTE2(dword_800782D0[5])) << 16;
  *(_DWORD *)(a1 + 16) = v3;
  *(_DWORD *)(a1 + 116) = v3;
  v4 = *((__int16 *)&loc_800A7A7C + 2 * BYTE2(dword_800782D0[5]) + 1) << 16;
  *(_DWORD *)(a1 + 120) = v4;
  v5 = *(_WORD *)(a1 + 122);
  *(_DWORD *)(a1 + 20) = v4;
  *(_WORD *)(a1 + 66) = 16 - v5;
  dword_1F800004 = *(_WORD **)(a1 + 72);
  word_1F800010[0] = *(_WORD *)(a1 + 68);
  word_1F800010[1] = *(_WORD *)(a1 + 70);
  word_1F800010[2] = *(_WORD *)(a1 + 118);
  word_1F800010[3] = *(_WORD *)(a1 + 66);
  HIBYTE(word_1F800010[8]) = *(_BYTE *)(a1 + 2);
  LOBYTE(word_1F800010[8]) = byte_8006CEE0[0];
  dword_1F800008 = (unsigned int *)&dword_800957D8[20 * HIBYTE(word_1F800010[8]) + 10 * dword_80066E14];
  dword_1F80000C = (int)&dword_80095878[36 * HIBYTE(word_1F800010[8]) + 18 * dword_80066E14];
  ClearOTag(dword_1F800008, 10);
  v7 = (__int16)word_1F800010[2] >> 4;
  if ( word_1F800010[0] == 0 )
    _break(7u, 0);
  if ( (__int16)word_1F800010[0] == -1 && v7 == 0x80000000 )
    _break(6u, 0);
  v8 = v7 % (__int16)word_1F800010[0];
  v9 = (__int16)word_1F800010[3] >> 4;
  if ( word_1F800010[1] == 0 )
    _break(7u, 0);
  if ( (__int16)word_1F800010[1] == -1 && v9 == 0x80000000 )
    _break(6u, 0);
  v10 = 6;
  v11 = -(word_1F800010[2] & 0xF);
  v12 = -(word_1F800010[3] & 0xF);
  word_1F800010[5] = -(word_1F800010[2] & 0xF);
  word_1F800010[4] = word_1F800010[0] & 0xF0;
  v13 = word_1F800010[0] + v8;
  v14 = word_1F800010[1] + v9 % (__int16)word_1F800010[1] - 16;
  word_1F800010[6] = v13;
  do
  {
    if ( (v14 & 0x8000u) != 0 )
    {
      v14 += word_1F800010[1];
LABEL_21:
      v15 = 0;
      goto LABEL_22;
    }
    v15 = 0;
    if ( (__int16)v14 >= (__int16)word_1F800010[1] )
    {
      if ( word_1F800010[1] == 0 )
        _break(7u, 0);
      if ( (__int16)word_1F800010[1] == -1 && (__int16)v14 == 0x80000000 )
        _break(6u, 0);
      v14 = (__int16)v14 % (__int16)word_1F800010[1];
      goto LABEL_21;
    }
LABEL_22:
    v16 = (char *)a2 + 13;
    do
    {
      if ( v13 << 16 >= word_1F800010[0] << 16 )
        v13 -= word_1F800010[0];
      v17 = &dword_1F800004[32 * (v13 & 0xF0)
                          + 32 * (v14 & 0xF)
                          + 2 * (v13 & 0xF)
                          + 2 * (v14 & 0xFF0) * (__int16)word_1F800010[4]];
      v18 = *v17;
      if ( *v17 != 0 )
      {
        *(_WORD *)(v16 + 1) = *v17;
        v19 = v17[1];
        *(_WORD *)(v16 - 5) = v11 + 160;
        *(_WORD *)(v16 - 3) = v12 + 48;
        v20 = byte_8006CEE0[24 * (unsigned __int16)((v18 >> 6) - 480) + v18 % 0x18];
        *(v16 - 1) = v19 & 0xF0;
        *v16 = 16 * (v19 & 0xF);
        *(v16 - 7) = v20;
        *(v16 - 8) = v20;
        *(v16 - 9) = v20;
        v21 = (v19 >> 6) & 0x7C;
        v16 += 16;
        *a2 = *a2 & 0xFF000000 | *(unsigned int *)((char *)dword_1F800008 + v21) & 0xFFFFFF;
        v22 = (unsigned int)a2 & 0xFFFFFF;
        a2 += 4;
        *(unsigned int *)((char *)dword_1F800008 + v21) = *(unsigned int *)((char *)dword_1F800008 + v21) & 0xFF000000
                                                        | v22;
      }
      LOWORD(v11) = v11 + 16;
      ++v15;
      ++v13;
    }
    while ( v15 < 12 );
    LOWORD(v12) = v12 + 16;
    --v10;
    LOWORD(v11) = word_1F800010[5];
    v13 = word_1F800010[6];
    ++v14;
  }
  while ( v10 > 0 );
  for ( i = 0; i < 9; ++i )
  {
    v24 = 8 * i;
    v25 = i;
    *(_DWORD *)(8 * i + dword_1F80000C) = *(_DWORD *)(8 * i + dword_1F80000C) & 0xFF000000
                                        | dword_1F800008[i] & 0xFFFFFF;
    dword_1F800008[v25] = dword_1F800008[v25] & 0xFF000000 | (dword_1F80000C + v24) & 0xFFFFFF;
  }
  v26 = ot;
  dword_1F800008[9] = dword_1F800008[9] & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 7)] & 0xFFFFFF;
  v27 = &v26[*(unsigned __int8 *)(a1 + 7)];
  result = (unsigned int)dword_1F800008 & 0xFFFFFF;
  *v27 = *v27 & 0xFF000000 | (unsigned int)dword_1F800008 & 0xFFFFFF;
  return result;
}

