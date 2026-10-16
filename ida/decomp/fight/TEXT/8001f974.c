// sub_8001F974
unsigned int __fastcall sub_8001F974(int a1)
{
  unsigned int result; // $v0
  unsigned __int16 *v3; // $t3
  char v4; // $a0
  char v5; // $v0
  int v6; // $t4
  unsigned __int16 *v7; // $t9
  unsigned __int16 *v8; // $t2
  int v9; // $v1
  unsigned int v10; // $a0
  unsigned __int8 v11; // $t8
  int v12; // $a0
  int v13; // $lo
  int v14; // $a3
  __int16 v15; // $v0
  __int16 v16; // $a0
  __int16 v17; // $v0
  __int16 v18; // $v0
  __int16 v19; // $a0
  __int16 v20; // $v0
  int v21; // $t6
  int v22; // $t1
  __int16 v23; // $t0
  char *v24; // $v0
  char v25; // $v1
  int v26; // $a1
  int v27; // $v0
  __int16 v28; // $v1
  unsigned int v29; // $v0
  unsigned int v30; // $a2
  unsigned int v31; // $a0
  __int16 v32; // $v1
  unsigned int v33; // $a2
  _BYTE *v34; // $v1
  char v35; // $v0
  unsigned int *v36; // $a2
  bool v37; // dc
  unsigned int *v38; // $a1
  unsigned int *v39; // $a0
  unsigned int v40; // $v1
  char v41; // $v0
  int v42; // $v0
  unsigned int *v43; // $a0
  unsigned int *v44; // $a2

  result = -2147090432;
  if ( *(_WORD *)(*(_DWORD *)(a1 + 40) + 8) == 0 )
    return result;
  result = (unsigned int)&dword_8007D3B8[3840 * dword_80066E14];
  if ( *(_DWORD *)(a1 + 4) >= result )
    return result;
  v3 = (unsigned __int16 *)sub_80020C60(a1);
  if ( v3 == nullptr )
  {
    result = *(_DWORD *)(a1 + 136);
    v3 = (unsigned __int16 *)result;
    if ( result == 0 )
      return result;
    v4 = *(_BYTE *)(a1 + 143);
    v5 = *(_BYTE *)(result + 3) & 1;
    *(_BYTE *)(a1 + 61) = v5;
    *(_BYTE *)(a1 + 62) = 2 * (v5 ^ v4 & 1) + ((v4 & 2) != 0);
  }
  v6 = 8;
  v7 = *((unsigned __int16 **)v3 + 1);
  v8 = v7 + 5;
  v9 = *(_DWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 12) = v9;
  *(_DWORD *)(a1 + 8) = v9;
  v10 = *v3;
  *(_BYTE *)(v9 + 3) = 1;
  v10 >>= 5;
  *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4) = (unsigned __int8)(v10 | *(_BYTE *)(a1 + 65)) | 0xE1000200;
  v11 = v10;
  *(_DWORD *)(a1 + 16) += 8;
  while ( 1 )
  {
    v12 = *(_DWORD *)(a1 + 24) + 4 * *v7;
    *(_DWORD *)(a1 + 36) = v12;
    v13 = *((unsigned __int8 *)v8 - 8) * *((unsigned __int8 *)v8 - 7);
    *(_BYTE *)(a1 + 59) = 0;
    v14 = v12 + 4 * ((v13 + 31) >> 5);
    v15 = *(_WORD *)(a1 + 46);
    v16 = *(v8 - 3);
    if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
    {
      *(_WORD *)(a1 + 54) = 16;
      v17 = v15 - v16;
    }
    else
    {
      *(_WORD *)(a1 + 54) = -16;
      v17 = v15 + v16 - 16;
    }
    *(_WORD *)(a1 + 50) = v17;
    v18 = *(_WORD *)(a1 + 48);
    v19 = *(v8 - 2);
    if ( (*(_BYTE *)(a1 + 143) & 2) != 0 )
    {
      *(_WORD *)(a1 + 56) = -16;
      v20 = v18 + v19 - 16;
    }
    else
    {
      *(_WORD *)(a1 + 56) = 16;
      v20 = v18 - v19;
    }
    *(_WORD *)(a1 + 52) = v20;
    v21 = *((unsigned __int8 *)v8 - 8);
    if ( *((_BYTE *)v8 - 8) != 0 )
    {
      while ( 1 )
      {
        v22 = *((unsigned __int8 *)v8 - 7);
        v23 = *(_WORD *)(a1 + 52);
        if ( *((_BYTE *)v8 - 7) != 0 )
          break;
LABEL_39:
        --v21;
        *(_WORD *)(a1 + 50) += *(_WORD *)(a1 + 54);
        if ( v21 == 0 )
          goto LABEL_40;
      }
      while ( 1 )
      {
        if ( (*(_BYTE *)(a1 + 59) & 7) == 0 )
        {
          v24 = *(char **)(a1 + 36);
          v25 = *v24;
          *(_DWORD *)(a1 + 36) = v24 + 1;
          *(_BYTE *)(a1 + 58) = v25;
        }
        if ( (*(_BYTE *)(a1 + 58) & 0x80) != 0 )
        {
          if ( v6 == 0 )
          {
            v3 = *((unsigned __int16 **)v3 + 2);
            v26 = *v3 >> 5;
            v6 = 8;
            if ( v11 != v26 )
            {
              *(_BYTE *)(*(_DWORD *)(a1 + 16) + 3) = 1;
              *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4) = (unsigned __int8)(v26 | *(_BYTE *)(a1 + 65)) | 0xE1000200;
              **(_DWORD **)(a1 + 12) = **(_DWORD **)(a1 + 12) & 0xFF000000 | *(_DWORD *)(a1 + 16) & 0xFFFFFF;
              v11 = v26;
              v27 = *(_DWORD *)(a1 + 16) + 8;
              *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
              *(_DWORD *)(a1 + 16) = v27;
            }
          }
          if ( (unsigned __int16)(*(_WORD *)(a1 + 50) + 16) < 0x190u && (unsigned __int16)(v23 + 16) < 0x100u
            || *(_BYTE *)(a1 + 73) != 0 )
          {
            break;
          }
LABEL_37:
          v14 += 4;
          --v6;
        }
        --v22;
        v23 += *(_WORD *)(a1 + 56);
        v41 = *(_BYTE *)(a1 + 58);
        --*(_BYTE *)(a1 + 59);
        *(_BYTE *)(a1 + 58) = 2 * v41;
        if ( v22 == 0 )
          goto LABEL_39;
      }
      *(_BYTE *)(*(_DWORD *)(a1 + 4) + 3) = 3;
      *(_BYTE *)(*(_DWORD *)(a1 + 4) + 7) = 124;
      *(_BYTE *)(*(_DWORD *)(a1 + 4) + 7) = (2 * *(_BYTE *)(a1 + 64)) | 0x7C;
      *(_WORD *)(*(_DWORD *)(a1 + 4) + 8) = *(_WORD *)(a1 + 50);
      *(_WORD *)(*(_DWORD *)(a1 + 4) + 10) = v23;
      *(_BYTE *)(*(_DWORD *)(a1 + 4) + 12) = 8 * (*(_BYTE *)v3 & 0x1E);
      *(_BYTE *)(*(_DWORD *)(a1 + 4) + 13) = ((*(_BYTE *)v3 & 1) << 7) + 16 * (8 - v6);
      if ( *(char *)(a1 + 72) >= 0 )
      {
        if ( *(_BYTE *)(a1 + 72) != 0 )
        {
          v30 = *(unsigned __int16 *)(a1 + 66);
LABEL_33:
          v31 = v30 / 0x18;
          v32 = (*(_WORD *)(a1 + 144) + (unsigned __int16)(v30 / 0x18)) << 6;
          v33 = v30 % 0x18;
          *(_WORD *)(*(_DWORD *)(a1 + 4) + 14) = v32 | v33 & 0x3F;
          v34 = *(_BYTE **)(a1 + 4);
          v35 = byte_8006CEE0[24 * *(unsigned __int16 *)(a1 + 144) - 11520 + 24 * (unsigned __int16)v31 + v33];
          v34[6] = v35;
          v34[5] = v35;
          v34[4] = v35;
          **(_DWORD **)(a1 + 12) = **(_DWORD **)(a1 + 12) & 0xFF000000 | *(_DWORD *)(a1 + 4) & 0xFFFFFF;
          v36 = *(unsigned int **)(a1 + 4);
          v37 = v36 < (unsigned int *)&dword_8007D3B8[3840 * dword_80066E14];
          *(_DWORD *)(a1 + 12) = v36;
          if ( !v37 )
          {
            result = *(_DWORD *)(a1 + 8);
            if ( (unsigned int *)result != v36 )
            {
              v38 = ot;
              *v36 = *v36 & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 63)] & 0xFFFFFF;
              v39 = &v38[*(unsigned __int8 *)(a1 + 63)];
              result = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
              v40 = *v39 & 0xFF000000;
              goto LABEL_44;
            }
            return result;
          }
          *(_DWORD *)(a1 + 4) = v36 + 4;
          goto LABEL_37;
        }
        if ( *(unsigned __int8 *)(a1 + 60) < 4u )
        {
          v28 = *(_WORD *)(a1 + 66);
          LOWORD(v29) = *(_BYTE *)(v14 + 3) & 0x3F;
          goto LABEL_32;
        }
      }
      else if ( *(unsigned __int8 *)(a1 + 60) < 4u )
      {
        v28 = *(_WORD *)(a1 + 66);
        LOWORD(v29) = *(_BYTE *)(v14 + 3) & 0x3F;
LABEL_32:
        v30 = (unsigned __int16)(v28 + v29);
        goto LABEL_33;
      }
      v28 = *(_WORD *)(a1 + 66);
      v29 = (*(_DWORD *)v14 & 0xFF000000) >> 24;
      goto LABEL_32;
    }
LABEL_40:
    v42 = *v8;
    v8 += 6;
    if ( v42 == 0 )
      break;
    v7 += 6;
  }
  result = *(_DWORD *)(a1 + 8);
  v43 = *(unsigned int **)(a1 + 12);
  if ( (unsigned int *)result != v43 )
  {
    v44 = ot;
    *v43 = *v43 & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 63)] & 0xFFFFFF;
    v39 = &v44[*(unsigned __int8 *)(a1 + 63)];
    result = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
    v40 = *v39 & 0xFF000000;
LABEL_44:
    *v39 = v40 | result;
  }
  return result;
}

