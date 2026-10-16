// sub_8002C160
unsigned int __fastcall sub_8002C160(int a1, int a2, unsigned int *a3, unsigned int *a4)
{
  unsigned int *v4; // $s3
  int v5; // $t0
  int v9; // $t2
  unsigned __int16 v10; // $s6
  int v11; // $t0
  int v12; // $t2
  int v13; // $s7
  int v14; // $t3
  int v15; // $v0
  bool v16; // dc
  int v17; // $v0
  int v18; // $t1
  unsigned int *sxy3; // $s1
  unsigned int *v20; // $s2
  __int16 v21; // $a1
  _WORD *v22; // $v0
  unsigned int v23; // $a1
  char v24; // $v0
  int v25; // $a0
  unsigned int v26; // $v1
  unsigned int v27; // $a1
  int v28; // $s0
  char v29; // $v0
  char v30; // $v1
  char v31; // $v0
  __int16 v32; // $v1
  int v33; // $v1
  int i; // $s7
  int v35; // $a2
  int v36; // $a1
  unsigned int *v37; // $a3
  unsigned int *v38; // $a0
  unsigned int result; // $v0
  SVECTOR v40; // [sp+28h] [-38h] BYREF
  SVECTOR v41; // [sp+30h] [-30h] BYREF
  SVECTOR v2; // [sp+38h] [-28h] BYREF
  SVECTOR v3; // [sp+40h] [-20h] BYREF
  int p; // [sp+48h] [-18h] BYREF
  int flag; // [sp+4Ch] [-14h] BYREF
  int v46; // [sp+50h] [-10h]
  int v47; // [sp+54h] [-Ch]
  int v48; // [sp+58h] [-8h]
  int v49; // [sp+5Ch] [-4h]

  v5 = a1;
  p = 0;
  flag = 0;
  if ( *(_BYTE *)(a1 + 181) != 0 )
  {
    v46 = a1;
    sub_8002C69C(a1);
    v4 = a3;
    v9 = 0;
    v40.vz = 0;
    v41.vz = 0;
    v2.vz = 0;
    v3.vz = 0;
    word_1F800010[5] = 0;
    v5 = v46;
    v10 = 0;
  }
  else
  {
    word_1F800010[5] = *(_WORD *)(a1 + 106) - *(_WORD *)(a1 + 202);
    v10 = word_1F800010[5];
    v9 = *(unsigned __int16 *)(a1 + 110) - *(unsigned __int16 *)(a1 + 204) - 16;
  }
  dword_1F800008 = a4;
  unk_1F80000C = a2;
  v46 = v5;
  v48 = v9;
  ClearOTag(a4, 4);
  v11 = v46;
  dword_1F800004 = *(_WORD **)(v46 + 172);
  v12 = v48;
  v13 = 0;
  if ( *(_BYTE *)(v46 + 169) != 0 )
  {
    v14 = -16777216;
    v15 = v48 << 16;
    while ( 1 )
    {
      v16 = v15 >> 16 >= 241;
      v17 = (v15 >> 16) + 16;
      if ( v16 )
        goto LABEL_20;
      if ( v17 >= 0 )
        break;
      dword_1F800004 += *(unsigned __int8 *)(v11 + 168);
LABEL_19:
      ++v13;
      v15 = v12 << 16;
      if ( v13 >= *(unsigned __int8 *)(v11 + 169) )
        goto LABEL_20;
    }
    v18 = 0;
    if ( *(_BYTE *)(v11 + 168) == 0 )
    {
LABEL_18:
      v10 = word_1F800010[5];
      v12 += 16;
      goto LABEL_19;
    }
    sxy3 = v4 + 8;
    v20 = a3 + 1;
    while ( 1 )
    {
      if ( (unsigned __int16)(v10 + 16) >= 0x190u )
        goto LABEL_16;
      v21 = *dword_1F800004;
      v22 = dword_1F800004 + 2;
      if ( *dword_1F800004 != 0 )
        break;
LABEL_17:
      dword_1F800004 = v22;
      ++v18;
      v10 += 16;
      if ( v18 >= *(unsigned __int8 *)(v11 + 168) )
        goto LABEL_18;
    }
    if ( *(_BYTE *)(v11 + 181) != 0 )
    {
      *((_WORD *)sxy3 - 9) = v21;
      v27 = (unsigned __int16)dword_1F800004[1];
      v28 = (v27 >> 8) & 0x1F;
      *((_WORD *)sxy3 - 5) = *(unsigned __int8 *)(v11 + 180) + *(_WORD *)(v11 + 178) + v28;
      *((_BYTE *)sxy3 - 4) = v27 & 0xF0;
      *((_BYTE *)sxy3 - 20) = v27 & 0xF0;
      v29 = (v27 & 0xF0) + 15;
      v30 = 16 * (v27 & 0xF);
      *((_BYTE *)sxy3 - 11) = v30;
      *((_BYTE *)sxy3 - 19) = v30;
      v30 += 15;
      *((_BYTE *)sxy3 + 4) = v29;
      *((_BYTE *)sxy3 - 12) = v29;
      *((_BYTE *)sxy3 + 5) = v30;
      *((_BYTE *)sxy3 - 3) = v30;
      v31 = byte_8006CEE0[0];
      *((_BYTE *)sxy3 - 26) = byte_8006CEE0[0];
      *((_BYTE *)sxy3 - 27) = v31;
      *((_BYTE *)sxy3 - 28) = v31;
      v32 = v10 - *(_WORD *)(v11 + 202);
      v40.vy = v12 - *(_WORD *)(v11 + 204);
      v41.vy = v40.vy;
      v2.vy = v40.vy + 16;
      v3.vy = v40.vy + 16;
      v40.vx = v32;
      v41.vx = v32 + 16;
      v2.vx = v32;
      v3.vx = v32 + 16;
      v46 = v11;
      v47 = v18;
      v48 = v12;
      v49 = v14;
      RotTransPers4(&v40, &v41, &v2, &v3, (int *)v4 + 2, (int *)v4 + 4, (int *)v4 + 6, (int *)sxy3, &p, &flag);
      v28 *= 4;
      sxy3 += 10;
      v14 = v49;
      *v4 = *v4 & v49 | *(unsigned int *)((char *)dword_1F800008 + v28) & 0xFFFFFF;
      v33 = (unsigned int)v4 & 0xFFFFFF;
      v4 += 10;
      *(unsigned int *)((char *)dword_1F800008 + v28) = *(unsigned int *)((char *)dword_1F800008 + v28) & v14 | v33;
      v12 = v48;
      v18 = v47;
      v11 = v46;
    }
    else
    {
      *((_WORD *)v20 + 5) = v21;
      v23 = (unsigned __int16)dword_1F800004[1];
      *((_WORD *)v20 + 2) = v10;
      *((_WORD *)v20 + 3) = v12;
      *((_BYTE *)v20 + 8) = v23 & 0xF0;
      *((_BYTE *)v20 + 9) = 16 * (v23 & 0xF);
      v24 = word_1F800010[8];
      v25 = (v23 >> 6) & 0x7C;
      *((_BYTE *)v20 + 2) = word_1F800010[8];
      *((_BYTE *)v20 + 1) = v24;
      *(_BYTE *)v20 = v24;
      v20 += 4;
      *a3 = *a3 & v14 | *(unsigned int *)((char *)dword_1F800008 + v25) & 0xFFFFFF;
      v26 = (unsigned int)a3 & 0xFFFFFF;
      a3 += 4;
      *(unsigned int *)((char *)dword_1F800008 + v25) = *(unsigned int *)((char *)dword_1F800008 + v25) & v14 | v26;
    }
LABEL_16:
    v22 = dword_1F800004 + 2;
    goto LABEL_17;
  }
LABEL_20:
  for ( i = 0; i < 3; ++i )
  {
    v35 = 8 * i;
    v36 = i;
    *(_DWORD *)(8 * i + unk_1F80000C) = *(_DWORD *)(8 * i + unk_1F80000C) & 0xFF000000 | dword_1F800008[i] & 0xFFFFFF;
    dword_1F800008[v36] = dword_1F800008[v36] & 0xFF000000 | (unk_1F80000C + v35) & 0xFFFFFF;
  }
  v37 = ot;
  dword_1F800008[3] = dword_1F800008[3] & 0xFF000000 | ot[*(unsigned __int8 *)(v11 + 50)] & 0xFFFFFF;
  v38 = &v37[*(unsigned __int8 *)(v11 + 50)];
  result = (unsigned int)dword_1F800008 & 0xFFFFFF;
  *v38 = *v38 & 0xFF000000 | (unsigned int)dword_1F800008 & 0xFFFFFF;
  return result;
}

