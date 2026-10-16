// sub_8002A9B8
unsigned int __fastcall sub_8002A9B8(int a1, unsigned int *a2)
{
  __int16 v2; // $s3
  __int16 v3; // $s4
  int v4; // $s5
  bool v7; // dc
  int v8; // $v1
  unsigned __int8 v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $t2
  int v13; // $t1
  int v14; // $t4
  int v15; // $t0
  int v16; // $a3
  int v17; // $t6
  int v18; // $s6
  int v19; // $t2
  char *v20; // $a1
  _WORD *v21; // $v1
  int v22; // $v0
  unsigned int v23; // $a2
  __int16 v24; // $v0
  char v25; // $a0
  int v26; // $a0
  int i; // $a3
  int v28; // $a2
  int v29; // $a1
  unsigned int *v30; // $a3
  unsigned int *v31; // $a0
  unsigned int result; // $v0

  *(_WORD *)(a1 + 66) = 16 - *(_WORD *)(a1 + 122);
  dword_1F800004 = *(_WORD **)(a1 + 72);
  word_1F800010[0] = *(_WORD *)(a1 + 68);
  word_1F800010[1] = *(_WORD *)(a1 + 70);
  if ( byte_8008EBD0 == 0 || *(_BYTE *)(a1 + 2) != 0 )
    goto LABEL_20;
  if ( *(_BYTE *)(a1 + 4) != 0 )
  {
    if ( *(_BYTE *)(a1 + 4) != 1 )
      goto LABEL_21;
  }
  else
  {
    v7 = *(__int16 *)(a1 + 18) + 192 >= 384;
    *(_BYTE *)(a1 + 4) = 1;
    *(_BYTE *)(a1 + 5) = v7;
  }
  if ( byte_80066C67 == 0 )
  {
    v8 = *(_DWORD *)(a1 + 84);
    if ( v8 <= 6553599 )
    {
      *(_DWORD *)(a1 + 84) = v8 + *(_DWORD *)(a1 + 88);
      goto LABEL_17;
    }
    if ( *(_BYTE *)(a1 + 126) == 3 )
      sub_800265B0(0xFFFFFF, 12);
    v9 = *(_BYTE *)(a1 + 126) - 1;
    *(_BYTE *)(a1 + 126) = v9;
    if ( v9 != 255 )
      goto LABEL_17;
    byte_8008EBD0 = 0;
    if ( (byte_80066C74 & 0x7F) != 0 )
      --byte_80066C74;
LABEL_20:
    v3 = 25;
    v2 = 0;
    *(_BYTE *)(a1 + 5) = 0;
    *(_BYTE *)(a1 + 4) = 0;
    *(_BYTE *)(a1 + 126) = 73;
    *(_DWORD *)(a1 + 84) = 0;
    goto LABEL_21;
  }
LABEL_17:
  v3 = 38;
  if ( *(_BYTE *)(a1 + 5) != 0 )
  {
    LOWORD(v4) = *(_WORD *)(a1 + 86);
    v2 = 100;
  }
  else
  {
    v2 = 0;
    v4 = -*(unsigned __int16 *)(a1 + 86);
  }
LABEL_21:
  word_1F800010[2] = *(_WORD *)(a1 + 118) - v2;
  word_1F800010[3] = *(_WORD *)(a1 + 66);
  HIBYTE(word_1F800010[8]) = *(_BYTE *)(a1 + 2);
  dword_1F800008 = (unsigned int *)&dword_800957D8[20 * HIBYTE(word_1F800010[8]) + 10 * dword_80066E14];
  unk_1F80000C = &dword_80095878[36 * HIBYTE(word_1F800010[8]) + 18 * dword_80066E14];
  ClearOTag(dword_1F800008, 4);
  v10 = (__int16)word_1F800010[2] >> 4;
  if ( word_1F800010[0] == 0 )
    _break(7u, 0);
  if ( (__int16)word_1F800010[0] == -1 && v10 == 0x80000000 )
    _break(6u, 0);
  v11 = (__int16)word_1F800010[3] >> 4;
  if ( word_1F800010[1] == 0 )
    _break(7u, 0);
  if ( (__int16)word_1F800010[1] == -1 && v11 == 0x80000000 )
    _break(6u, 0);
  v12 = 25;
  v13 = -(word_1F800010[2] & 0xF);
  word_1F800010[5] = -(word_1F800010[2] & 0xF);
  v14 = -(word_1F800010[3] & 0xF);
  v15 = word_1F800010[0] + v10 % (__int16)word_1F800010[0];
  word_1F800010[6] = word_1F800010[0] + v10 % (__int16)word_1F800010[0];
  v16 = word_1F800010[1] + v11 % (__int16)word_1F800010[1] - 16;
  if ( word_1F800010[1] == 16 )
    v12 = 9;
  v17 = 16;
  v18 = v12;
  word_1F800010[4] = word_1F800010[0] & 0xF0;
  do
  {
    if ( (v16 & 0x8000u) == 0 )
    {
      if ( (__int16)v16 >= (__int16)word_1F800010[1] )
      {
        if ( word_1F800010[1] == 0 )
          _break(7u, 0);
        if ( (__int16)word_1F800010[1] == -1 && (__int16)v16 == 0x80000000 )
          _break(6u, 0);
        v16 = (__int16)v16 % (__int16)word_1F800010[1];
      }
    }
    else
    {
      v16 += word_1F800010[1];
    }
    v19 = 0;
    if ( v3 > 0 )
    {
      v20 = (char *)a2 + 7;
      do
      {
        if ( v15 << 16 >= word_1F800010[0] << 16 )
          v15 -= word_1F800010[0];
        v21 = &dword_1F800004[32 * (v15 & 0xFF0)
                            + 32 * (v16 & 0xF)
                            + 2 * (v15 & 0xF)
                            + 2 * (v16 & 0xFF0) * (__int16)word_1F800010[4]];
        if ( *v21 != 0 )
        {
          v22 = (unsigned __int8)byte_8008EBD0;
          *(_WORD *)(v20 + 7) = *v21;
          v23 = (unsigned __int16)v21[1];
          if ( v22 == 0 || *(_BYTE *)(a1 + 2) != 0 )
          {
            *(_WORD *)(v20 + 1) = v13;
          }
          else
          {
            v24 = v13 - v2;
            if ( (__int16)v16 < v18 )
              v24 += v4;
            *(_WORD *)(v20 + 1) = v24;
          }
          if ( (unsigned __int16)(*(_WORD *)(v20 + 1) + 16) < 0x1A0u )
          {
            *(_WORD *)(v20 + 3) = v14;
            v25 = byte_8006CEE0[0];
            v20[5] = v23 & 0xF0;
            v20[6] = 16 * (v23 & 0xF);
            *(v20 - 1) = v25;
            *(v20 - 2) = v25;
            *(v20 - 3) = v25;
            v26 = (v23 >> 6) & 0x7C;
            *a2 = *a2 & 0xFF000000 | *(unsigned int *)((char *)dword_1F800008 + v26) & 0xFFFFFF;
            *(unsigned int *)((char *)dword_1F800008 + v26) = *(unsigned int *)((char *)dword_1F800008 + v26)
                                                            & 0xFF000000
                                                            | (unsigned int)a2 & 0xFFFFFF;
            if ( byte_8006D2D1 == 17 && *(_BYTE *)(a1 + 2) == 0 )
              *v20 |= 2u;
            v20 += 16;
            a2 += 4;
          }
        }
        LOWORD(v13) = v13 + 16;
        ++v19;
        ++v15;
      }
      while ( v19 < v3 );
    }
    LOWORD(v14) = v14 + 16;
    --v17;
    LOWORD(v13) = word_1F800010[5];
    v15 = word_1F800010[6];
    ++v16;
  }
  while ( v17 > 0 );
  for ( i = 0; i < 3; ++i )
  {
    v28 = 8 * i;
    v29 = i;
    *(_DWORD *)(8 * i + unk_1F80000C) = *(_DWORD *)(8 * i + unk_1F80000C) & 0xFF000000 | dword_1F800008[i] & 0xFFFFFF;
    dword_1F800008[v29] = dword_1F800008[v29] & 0xFF000000 | (unk_1F80000C + v28) & 0xFFFFFF;
  }
  v30 = ot;
  dword_1F800008[3] = dword_1F800008[3] & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 7)] & 0xFFFFFF;
  v31 = &v30[*(unsigned __int8 *)(a1 + 7)];
  result = (unsigned int)dword_1F800008 & 0xFFFFFF;
  *v31 = *v31 & 0xFF000000 | (unsigned int)dword_1F800008 & 0xFFFFFF;
  return result;
}

