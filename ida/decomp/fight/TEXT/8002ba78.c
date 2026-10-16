// sub_8002BA78
unsigned int __fastcall sub_8002BA78(int a1, int *a2)
{
  int _t2_1; // $t2
  int v4; // $v1
  int v5; // $t1
  int v6; // $v1
  int v7; // $t4
  int v8; // $t5
  int v9; // $s7
  int v10; // $t3
  int v11; // $s2
  int v12; // $s3
  int v13; // $t2
  int v14; // $s6
  int *sxy3; // $s1
  _WORD *v16; // $v1
  unsigned int v17; // $a0
  int v18; // $s0
  char v19; // $v0
  char v20; // $v1
  char v21; // $v0
  __int16 v22; // $v1
  unsigned int v23; // $v1
  int i; // $a3
  int v25; // $a2
  int v26; // $a1
  unsigned int *v27; // $a3
  unsigned int *v28; // $a0
  unsigned int result; // $v0
  SVECTOR v30; // [sp+28h] [-38h] BYREF
  SVECTOR v31; // [sp+30h] [-30h] BYREF
  SVECTOR v2; // [sp+38h] [-28h] BYREF
  SVECTOR v3; // [sp+40h] [-20h] BYREF
  int p; // [sp+48h] [-18h] BYREF
  int flag; // [sp+4Ch] [-14h] BYREF
  int v36; // [sp+50h] [-10h]
  int v37; // [sp+54h] [-Ch]
  int v38; // [sp+58h] [-8h]
  int v39; // [sp+5Ch] [-4h]

  p = 0;
  flag = 0;
  v36 = a1;
  sub_8002C600(a1);
  _t2_1 = v36;
  v30.vz = 0;
  v31.vz = 0;
  v2.vz = 0;
  v3.vz = 0;
  *(_WORD *)(v36 + 66) = 16 - *(_WORD *)(v36 + 122);
  dword_1F800004 = *(_WORD **)(_t2_1 + 72);
  word_1F800010[0] = *(_WORD *)(_t2_1 + 68);
  word_1F800010[1] = *(_WORD *)(_t2_1 + 70);
  word_1F800010[2] = *(_WORD *)(_t2_1 + 118);
  word_1F800010[3] = *(_WORD *)(_t2_1 + 66);
  HIBYTE(word_1F800010[8]) = *(_BYTE *)(_t2_1 + 2);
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
  v8 = -16777216;
  v9 = -(word_1F800010[2] & 0xF);
  v10 = -(word_1F800010[3] & 0xF);
  word_1F800010[5] = -(word_1F800010[2] & 0xF);
  word_1F800010[4] = word_1F800010[0] & 0xF0;
  v11 = word_1F800010[0] + v5;
  v12 = word_1F800010[1] + v6 % (__int16)word_1F800010[1] - 16;
  word_1F800010[6] = word_1F800010[0] + v5;
  v13 = v36;
  do
  {
    if ( (v12 & 0x8000u) != 0 )
    {
      v12 += word_1F800010[1];
LABEL_21:
      v14 = 0;
      goto LABEL_22;
    }
    v14 = 0;
    if ( (__int16)v12 >= (__int16)word_1F800010[1] )
    {
      if ( word_1F800010[1] == 0 )
        _break(7u, 0);
      if ( (__int16)word_1F800010[1] == -1 && (__int16)v12 == 0x80000000 )
        _break(6u, 0);
      v12 = (__int16)v12 % (__int16)word_1F800010[1];
      goto LABEL_21;
    }
LABEL_22:
    sxy3 = a2 + 8;
    do
    {
      if ( v11 << 16 >= word_1F800010[0] << 16 )
        v11 -= word_1F800010[0];
      v16 = &dword_1F800004[32 * (v11 & 0xFF0)
                          + 32 * (v12 & 0xF)
                          + 2 * (v11 & 0xF)
                          + 2 * (v12 & 0xFF0) * (__int16)word_1F800010[4]];
      if ( *v16 != 0 )
      {
        *((_WORD *)sxy3 - 9) = *v16;
        v17 = (unsigned __int16)v16[1];
        v18 = (v17 >> 8) & 0x1F;
        *((_WORD *)sxy3 - 5) = *(unsigned __int8 *)(v13 + 81) + *(char *)(v13 + 80) + (_WORD)v18;
        *((_BYTE *)sxy3 - 4) = v17 & 0xF0;
        *((_BYTE *)sxy3 - 20) = v17 & 0xF0;
        v19 = (v17 & 0xF0) + 15;
        v20 = 16 * (v17 & 0xF);
        *((_BYTE *)sxy3 - 11) = v20;
        *((_BYTE *)sxy3 - 19) = v20;
        v20 += 15;
        *((_BYTE *)sxy3 + 4) = v19;
        *((_BYTE *)sxy3 - 12) = v19;
        *((_BYTE *)sxy3 + 5) = v20;
        *((_BYTE *)sxy3 - 3) = v20;
        v21 = word_1F800010[8];
        *((_BYTE *)sxy3 - 26) = word_1F800010[8];
        *((_BYTE *)sxy3 - 27) = v21;
        *((_BYTE *)sxy3 - 28) = v21;
        v22 = v9 + *(_WORD *)(v13 + 110) - 192;
        v30.vy = v10 + *(_WORD *)(v13 + 112) - 128;
        v31.vy = v30.vy;
        v2.vy = v30.vy + 16;
        v3.vy = v30.vy + 16;
        v30.vx = v22;
        v31.vx = v22 + 16;
        v2.vx = v22;
        v3.vx = v22 + 16;
        v36 = v13;
        v37 = v10;
        v38 = v7;
        v39 = v8;
        RotTransPers4(&v30, &v31, &v2, &v3, a2 + 2, a2 + 4, a2 + 6, sxy3, &p, &flag);
        v18 *= 4;
        sxy3 += 10;
        v8 = v39;
        *a2 = *a2 & v39 | *(unsigned int *)((char *)dword_1F800008 + v18) & 0xFFFFFF;
        v23 = (unsigned int)a2 & 0xFFFFFF;
        a2 += 10;
        *(unsigned int *)((char *)dword_1F800008 + v18) = *(unsigned int *)((char *)dword_1F800008 + v18) & v8 | v23;
        v7 = v38;
        v10 = v37;
        v13 = v36;
      }
      LOWORD(v9) = v9 + 16;
      ++v14;
      ++v11;
    }
    while ( v14 < 25 );
    v10 += 16;
    --v7;
    LOWORD(v9) = word_1F800010[5];
    v11 = word_1F800010[6];
    ++v12;
  }
  while ( v7 > 0 );
  for ( i = 0; i < 9; ++i )
  {
    v25 = 8 * i;
    v26 = i;
    *(_DWORD *)(8 * i + unk_1F80000C) = *(_DWORD *)(8 * i + unk_1F80000C) & 0xFF000000 | dword_1F800008[i] & 0xFFFFFF;
    dword_1F800008[v26] = dword_1F800008[v26] & 0xFF000000 | (unk_1F80000C + v25) & 0xFFFFFF;
  }
  v27 = ot;
  dword_1F800008[9] = dword_1F800008[9] & 0xFF000000 | ot[*(unsigned __int8 *)(v13 + 7)] & 0xFFFFFF;
  v28 = &v27[*(unsigned __int8 *)(v13 + 7)];
  result = (unsigned int)dword_1F800008 & 0xFFFFFF;
  *v28 = *v28 & 0xFF000000 | (unsigned int)dword_1F800008 & 0xFFFFFF;
  return result;
}

