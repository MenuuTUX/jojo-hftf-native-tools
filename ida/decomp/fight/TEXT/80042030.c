// _SsVabOpenHeadWithMode
int __fastcall SsVabOpenHeadWithMode(
        int *a1,
        int a2,
        int (__fastcall *a3)(unsigned int, int, _DWORD, unsigned __int16 *),
        int a4)
{
  int v8; // $s2
  bool v9; // dc
  int result; // $v0
  int v11; // $a1
  int v12; // $a2
  __int16 v13; // $v0
  int v14; // $v0
  int v15; // $a0
  unsigned int v16; // $a1
  int v17; // $a3
  __int16 v18; // $v0
  unsigned __int8 *v19; // $s3
  int v20; // $a3
  int v21; // $a1
  int v22; // $s0
  int v23; // $a2
  unsigned __int8 *v24; // $v1
  int v25; // $v0
  int v26; // $s0
  int v27; // $a1
  int *v28; // $a2
  unsigned __int8 v29; // $s4
  unsigned __int16 *v30; // $a3
  int v31; // $v1
  int v32; // $v0
  unsigned int v33; // $s0
  int v34; // $a0
  int v35; // $s0
  int v36; // $a1
  _DWORD *v37; // $a2
  _BYTE v38[1024]; // [sp+10h] [-400h] BYREF

  LOWORD(v8) = 16;
  v9 = spu_getInTransfer();
  result = -1;
  if ( v9 )
    return result;
  spu_setInTransfer(1);
  if ( (__int16)a2 >= 16 )
  {
LABEL_13:
    spu_setInTransfer(0);
    return -1;
  }
  v11 = 0;
  if ( (__int16)a2 == -1 )
  {
    while ( byte_80098560[v11] != 0 )
    {
      if ( ++v11 >= 16 )
      {
        v12 = 16;
        goto LABEL_12;
      }
    }
    byte_80098560[v11] = 1;
    v13 = word_800985B8;
    v8 = v11;
  }
  else
  {
    v14 = 0x100000;
    if ( byte_80098560[(__int16)a2] != 0 )
      goto LABEL_11;
    byte_80098560[(__int16)a2] = 1;
    v13 = word_800985B8;
    v8 = a2;
  }
  word_800985B8 = v13 + 1;
  v14 = v8 << 16;
LABEL_11:
  v12 = v14 >> 16;
LABEL_12:
  if ( v12 >= 16 )
    goto LABEL_13;
  dword_80098498[v12] = (int)a1;
  v15 = (int)a1;
  v16 = *a1;
  dword_80098538 = 0;
  v17 = (int)(a1 + 8);
  if ( v16 >> 8 != 5652802 )
  {
    byte_80098560[v12] = 0;
LABEL_35:
    spu_setInTransfer(0);
    --word_800985B8;
    return -1;
  }
  v18 = 64;
  if ( (unsigned __int8)v16 == 112 )
  {
    v18 = 64;
    if ( a1[1] >= 5 )
      v18 = 128;
  }
  word_80098522 = v18;
  if ( v18 < (int)*((unsigned __int16 *)a1 + 9) )
  {
    byte_80098560[(__int16)v8] = 0;
    goto LABEL_35;
  }
  dword_80098458[(__int16)v8] = v17;
  v19 = (unsigned __int8 *)(a1 + 8);
  v20 = v17 + 16 * v18;
  v21 = 0;
  v22 = 0;
  v23 = v18;
  v24 = v19;
  do
  {
    v25 = *v24;
    *((_DWORD *)v24 + 2) = v22;
    if ( v25 != 0 )
      ++v22;
    ++v21;
    v24 += 16;
  }
  while ( v21 < v23 );
  v26 = 0;
  v27 = 0;
  v28 = (int *)v38;
  dword_800984E0[(__int16)v8] = v20;
  v29 = *(_BYTE *)(v15 + 22);
  v30 = (unsigned __int16 *)(v20 + (*(unsigned __int16 *)(v15 + 18) << 9));
  do
  {
    if ( v29 >= v27 )
    {
      v31 = *v30;
      v32 = 4 * v31;
      if ( *(int *)(v15 + 4) >= 5 )
        v32 = 8 * v31;
      *v28 = v32;
      v26 += *v28;
    }
    ++v30;
    ++v27;
    ++v28;
  }
  while ( v27 < 256 );
  v33 = (v26 + 63) & 0xFFFFFFC0;
  v34 = a3(v33, a4, (__int16)v8, v30);
  result = -1;
  if ( v34 != -1 )
  {
    if ( v34 + v33 > 0x80000 )
    {
      byte_80098560[(__int16)v8] = 0;
      goto LABEL_35;
    }
    dword_800985C0[(__int16)v8] = v34;
    v35 = 0;
    v36 = 0;
    v37 = v38;
    do
    {
      v35 += *v37;
      if ( (v36 & 1) != 0 )
        *(_WORD *)&v19[16 * (v36 / 2) + 14] = (unsigned int)(v34 + v35) >> 3;
      else
        *(_WORD *)&v19[16 * (v36 / 2) + 12] = (unsigned int)(v34 + v35) >> 3;
      ++v36;
      ++v37;
    }
    while ( v29 >= v36 );
    dword_80098578[(__int16)v8] = v35;
    byte_80098560[(__int16)v8] = 2;
    return (__int16)v8;
  }
  return result;
}

