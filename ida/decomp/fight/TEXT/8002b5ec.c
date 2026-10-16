// sub_8002B5EC
unsigned int __fastcall sub_8002B5EC(int a1, unsigned int *a2)
{
  int v4; // $v1
  int v5; // $t1
  int v6; // $v1
  int v7; // $t8
  int v8; // $t3
  int v9; // $t5
  int v10; // $t1
  int v11; // $t0
  int v12; // $t2
  char *v13; // $a3
  unsigned __int16 *v14; // $v1
  unsigned int v15; // $a0
  unsigned int v16; // $a2
  char v17; // $a0
  int v18; // $a0
  unsigned int v19; // $v1
  int i; // $a3
  int v21; // $a2
  int v22; // $a1
  unsigned int *v23; // $a3
  unsigned int *v24; // $a0
  unsigned int result; // $v0

  *(_WORD *)(a1 + 66) = 16 - *(_WORD *)(a1 + 122);
  dword_1F800004 = *(_WORD **)(a1 + 72);
  word_1F800010[0] = *(_WORD *)(a1 + 68);
  word_1F800010[1] = *(_WORD *)(a1 + 70);
  word_1F800010[2] = *(_WORD *)(a1 + 118);
  word_1F800010[3] = *(_WORD *)(a1 + 66);
  HIBYTE(word_1F800010[8]) = *(_BYTE *)(a1 + 2);
  LOBYTE(word_1F800010[8]) = byte_8006CEE0[0];
  dword_1F800008 = (unsigned int *)&dword_800957D8[20 * HIBYTE(word_1F800010[8]) + 10 * dword_80066E14];
  unk_1F80000C = &dword_80095878[36 * HIBYTE(word_1F800010[8]) + 18 * dword_80066E14];
  ClearOTag(dword_1F800008, 10);
  v4 = (__int16)word_1F800010[2] >> 4;
  if ( word_1F800010[0] == 0 )
    _break(7u, 0);
  if ( (__int16)word_1F800010[0] == -1 && v4 == 0x80000000 )
    _break(6u, 0);
  v5 = v4 % (__int16)word_1F800010[0];
  v6 = (__int16)word_1F800010[3] >> 4;
  if ( word_1F800010[1] == 0 )
    _break(7u, 0);
  if ( (__int16)word_1F800010[1] == -1 && v6 == 0x80000000 )
    _break(6u, 0);
  v7 = 16;
  v8 = -(word_1F800010[2] & 0xF);
  v9 = -(word_1F800010[3] & 0xF);
  word_1F800010[5] = -(word_1F800010[2] & 0xF);
  word_1F800010[4] = word_1F800010[0] & 0xF0;
  v10 = word_1F800010[0] + v5;
  v11 = word_1F800010[1] + v6 % (__int16)word_1F800010[1] - 16;
  word_1F800010[6] = v10;
  do
  {
    if ( (v11 & 0x8000u) != 0 )
    {
      v11 += word_1F800010[1];
LABEL_21:
      v12 = 0;
      goto LABEL_22;
    }
    v12 = 0;
    if ( (__int16)v11 >= (__int16)word_1F800010[1] )
    {
      if ( word_1F800010[1] == 0 )
        _break(7u, 0);
      if ( (__int16)word_1F800010[1] == -1 && (__int16)v11 == 0x80000000 )
        _break(6u, 0);
      v11 = (__int16)v11 % (__int16)word_1F800010[1];
      goto LABEL_21;
    }
LABEL_22:
    v13 = (char *)a2 + 13;
    do
    {
      if ( v10 << 16 >= word_1F800010[0] << 16 )
        v10 -= word_1F800010[0];
      v14 = &dword_1F800004[32 * (v10 & 0xF0)
                          + 32 * (v11 & 0xF)
                          + 2 * (v10 & 0xF)
                          + 2 * (v11 & 0xFF0) * (__int16)word_1F800010[4]];
      v15 = *v14;
      if ( *v14 != 0 )
      {
        *(_WORD *)(v13 + 1) = *v14;
        v16 = v14[1];
        *(_WORD *)(v13 - 5) = v8;
        *(_WORD *)(v13 - 3) = v9;
        v17 = byte_8006CEE0[24 * (unsigned __int16)((v15 >> 6) - 480) + v15 % 0x18];
        *(v13 - 1) = v16 & 0xF0;
        *v13 = 16 * (v16 & 0xF);
        *(v13 - 7) = v17;
        *(v13 - 8) = v17;
        *(v13 - 9) = v17;
        v18 = (v16 >> 6) & 0x7C;
        v13 += 16;
        *a2 = *a2 & 0xFF000000 | *(unsigned int *)((char *)dword_1F800008 + v18) & 0xFFFFFF;
        v19 = (unsigned int)a2 & 0xFFFFFF;
        a2 += 4;
        *(unsigned int *)((char *)dword_1F800008 + v18) = *(unsigned int *)((char *)dword_1F800008 + v18) & 0xFF000000
                                                        | v19;
      }
      LOWORD(v8) = v8 + 16;
      ++v12;
      ++v10;
    }
    while ( v12 < 25 );
    LOWORD(v9) = v9 + 16;
    --v7;
    LOWORD(v8) = word_1F800010[5];
    v10 = word_1F800010[6];
    ++v11;
  }
  while ( v7 > 0 );
  for ( i = 0; i < 9; ++i )
  {
    v21 = 8 * i;
    v22 = i;
    *(_DWORD *)(8 * i + unk_1F80000C) = *(_DWORD *)(8 * i + unk_1F80000C) & 0xFF000000 | dword_1F800008[i] & 0xFFFFFF;
    dword_1F800008[v22] = dword_1F800008[v22] & 0xFF000000 | (unk_1F80000C + v21) & 0xFFFFFF;
  }
  v23 = ot;
  dword_1F800008[9] = dword_1F800008[9] & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 7)] & 0xFFFFFF;
  v24 = &v23[*(unsigned __int8 *)(a1 + 7)];
  result = (unsigned int)dword_1F800008 & 0xFFFFFF;
  *v24 = *v24 & 0xFF000000 | (unsigned int)dword_1F800008 & 0xFFFFFF;
  return result;
}

