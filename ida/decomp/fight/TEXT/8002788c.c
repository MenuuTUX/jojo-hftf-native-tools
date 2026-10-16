// sub_8002788C
int __fastcall sub_8002788C(int a1)
{
  unsigned __int16 v2; // $a0
  unsigned __int16 v3; // $s4
  int v4; // $t1
  int v5; // $t0
  unsigned __int16 v6; // $s2
  int v7; // $s0
  int v8; // $a0
  int v9; // $a1
  int v10; // $a2
  char *v11; // $a0
  int v12; // $v1
  char v13; // $v0
  char v14; // $v0
  unsigned __int16 v15; // $s2
  unsigned __int16 v16; // $s0
  int v17; // $a0
  int v18; // $s3
  int v19; // $v0
  bool v20; // dc
  int v21; // $v0
  int v22; // $a1
  unsigned __int16 v23; // $v0
  __int16 v24; // $t4
  int v25; // $a0
  int v26; // $a2
  int v27; // $t1
  int v28; // $v0
  int v29; // $t0
  int v30; // $a0
  int v31; // $a3
  int v32; // $a2
  int v33; // $a1
  int v34; // $v0
  int v35; // $v1
  unsigned __int16 v36; // $v0
  int v37; // $t2
  int v38; // $t3
  int v39; // $a2
  unsigned int v40; // $v1
  int v41; // $v0
  int v42; // $v1
  int v43; // $v0
  int result; // $v0

  v2 = *(_WORD *)(a1 + 12) - 480;
  v3 = v2;
  if ( *(_BYTE *)(a1 + 1) != 0 )
  {
    v15 = v2;
    if ( v2 >= *(__int16 *)(a1 + 16) + v2 )
      goto LABEL_40;
    while ( 1 )
    {
      v16 = *(_WORD *)(a1 + 10);
      v17 = v16;
      if ( v16 < *(__int16 *)(a1 + 14) + (__int16)v16 )
        break;
LABEL_39:
      if ( ++v15 >= *(__int16 *)(a1 + 16) + v3 )
        goto LABEL_40;
    }
    v18 = 768 * v15;
    v19 = v16 & 0xF;
    while ( 1 )
    {
      v20 = v19 == 0;
      v21 = 2 * v17;
      if ( !v20 )
        break;
LABEL_38:
      v17 = ++v16;
      v19 = v16 & 0xF;
      if ( v16 >= *(__int16 *)(a1 + 14) + *(__int16 *)(a1 + 10) )
        goto LABEL_39;
    }
    v22 = v21 + v18;
    v23 = *(_WORD *)((char *)dword_8006D490 + v21 + v18);
    v24 = v23 & 0x8000;
    v25 = v23 & 0x1F;
    v26 = (v23 >> 5) & 0x1F;
    v27 = (v23 >> 10) & 0x1F;
    if ( *(_BYTE *)(a1 + 2) != 0 )
    {
      v35 = *(unsigned __int8 *)(a1 + 7);
      v36 = *(_WORD *)((char *)dword_80066E20 + v22);
      v29 = v25 - v35;
      v37 = v26 - v35;
      v31 = v26 - v35;
      v38 = v27 - v35;
      v33 = v27 - v35;
      v39 = v36 & 0x1F;
      v40 = v36;
      v41 = v36 >> 5;
      v42 = (v40 >> 10) & 0x1F;
      if ( (__int16)v29 < v39 )
        v29 = v39;
      if ( v37 < (v41 & 0x1F) )
        v31 = v41 & 0x1F;
      v34 = v33 << 16;
      if ( v38 >= v42 )
        goto LABEL_33;
      v33 = v42;
    }
    else
    {
      v28 = *(unsigned __int8 *)(a1 + 7);
      v29 = v25 + v28;
      v30 = v26 + v28;
      v31 = v26 + v28;
      v32 = v27 + v28;
      v33 = v27 + v28;
      if ( v29 >= 31 )
        v29 = 31;
      if ( v30 >= 31 )
        v31 = 31;
      v34 = v33 << 16;
      if ( v32 < 31 )
        goto LABEL_33;
      v33 = 31;
    }
    v34 = v33 << 16;
LABEL_33:
    v20 = v34 != 0;
    v43 = v16;
    if ( !v20 )
    {
      v43 = v16;
      if ( v31 << 16 == 0 )
      {
        v43 = v16;
        if ( v29 << 16 == 0 )
        {
          LOWORD(v29) = v29 + 1;
          LOWORD(v31) = v31 + 1;
          LOWORD(v33) = v33 + 1;
        }
      }
    }
    *(_WORD *)((char *)dword_8006D490 + 2 * v43 + v18) = v24 + v29 + ((_WORD)v33 << 10) + 32 * v31;
    sub_8002764C((__int16 *)(a1 + 10));
    goto LABEL_38;
  }
  v4 = *(__int16 *)(a1 + 10) >> 4;
  v5 = *(__int16 *)(a1 + 14) >> 4;
  v6 = v2;
  if ( v2 < *(__int16 *)(a1 + 16) + v2 )
  {
    v7 = *(__int16 *)(a1 + 10) >> 4;
    while ( 1 )
    {
      v8 = (unsigned __int16)v7;
      v9 = (unsigned __int16)v5 + (unsigned __int16)v7;
      if ( (unsigned __int16)v7 < v9 )
        break;
LABEL_13:
      ++v6;
      LOWORD(v7) = v4;
      if ( v6 >= *(__int16 *)(a1 + 16) + v3 )
        goto LABEL_40;
    }
    v10 = 24 * v6;
    while ( *(_BYTE *)(a1 + 2) != 0 )
    {
      v11 = &byte_8006CEE0[(unsigned __int16)v7 + v10];
      v14 = *v11 - *(_BYTE *)(a1 + 7);
      *v11 = v14;
      if ( v14 < *(__int16 *)(a1 + 8) )
        goto LABEL_10;
LABEL_12:
      LOWORD(v7) = v7 + 1;
      v8 = (unsigned __int16)v7;
      if ( (unsigned __int16)v7 >= v9 )
        goto LABEL_13;
    }
    v11 = &byte_8006CEE0[v8 + v10];
    v12 = (unsigned __int8)*v11;
    if ( v12 >= *(__int16 *)(a1 + 8) )
LABEL_10:
      v13 = *(_BYTE *)(a1 + 8);
    else
      v13 = v12 + *(_BYTE *)(a1 + 7);
    *v11 = v13;
    goto LABEL_12;
  }
LABEL_40:
  LOBYTE(result) = *(_BYTE *)(a1 + 6) - 1;
  *(_BYTE *)(a1 + 6) = result;
  result = (unsigned __int8)result;
  if ( (_BYTE)result == 0 )
  {
    *(_BYTE *)a1 = 0;
    return --dword_8006CED4;
  }
  return result;
}

