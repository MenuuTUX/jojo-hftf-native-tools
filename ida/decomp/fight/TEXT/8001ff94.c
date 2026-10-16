// sub_8001FF94
unsigned int __fastcall sub_8001FF94(int a1)
{
  unsigned int result; // $v0
  unsigned __int16 *v3; // $t8
  int v4; // $a0
  int v5; // $a2
  int v6; // $a1
  _WORD *v7; // $t1
  int v8; // $v0
  int v9; // $t6
  unsigned __int16 *v10; // $t3
  __int16 v11; // $v0
  __int16 v12; // $a0
  __int16 v13; // $v0
  __int16 v14; // $v0
  __int16 v15; // $a0
  __int16 v16; // $v0
  int v17; // $t5
  unsigned __int16 *v18; // $t1
  int v19; // $t2
  __int16 v20; // $a3
  int v21; // $a0
  bool v22; // dc
  __int16 v23; // $a0
  unsigned __int16 v24; // $v0
  int v25; // $a2
  int v26; // $v0
  int v27; // $v0
  unsigned int v28; // $a2
  unsigned int v29; // $a0
  __int16 v30; // $v1
  unsigned int v31; // $a2
  _BYTE *v32; // $v1
  char v33; // $v0
  unsigned int *v34; // $a2
  unsigned int *v35; // $a1
  unsigned int *v36; // $a0
  unsigned int v37; // $v1
  int v38; // $v0
  unsigned int *v39; // $a0
  unsigned int *v40; // $a2

  result = -2147090432;
  if ( *(_WORD *)(*(_DWORD *)(a1 + 40) + 8) == 0 )
    return result;
  result = (unsigned int)&dword_8007D3B8[3840 * dword_80066E14];
  v3 = *(unsigned __int16 **)(a1 + 40);
  if ( *(_DWORD *)(a1 + 4) >= result )
    return result;
  v4 = *(_DWORD *)(a1 + 16);
  v5 = *(unsigned __int16 *)(a1 + 30);
  v6 = *(_DWORD *)(a1 + 16);
  v7 = (_WORD *)(*(_DWORD *)(a1 + 24) + 2 * *v3);
  v8 = *(unsigned __int16 *)(a1 + 28);
  *(_DWORD *)(a1 + 12) = v4;
  *(_DWORD *)(a1 + 8) = v4;
  LOWORD(v4) = *v7;
  *(_BYTE *)(v6 + 3) = 1;
  v9 = v5 + (((v8 << 6) + (v4 & 0x7FF)) >> 8);
  *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4) = v9 & 0x9FF | *(unsigned __int8 *)(a1 + 65) | 0xE1000200;
  v10 = v3 + 5;
  *(_DWORD *)(a1 + 16) += 8;
  while ( 1 )
  {
    v11 = *(_WORD *)(a1 + 46);
    v12 = *(v10 - 3);
    if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
    {
      *(_WORD *)(a1 + 54) = 16;
      v13 = v11 - v12;
    }
    else
    {
      *(_WORD *)(a1 + 54) = -16;
      v13 = v11 + v12 - 16;
    }
    *(_WORD *)(a1 + 50) = v13;
    v14 = *(_WORD *)(a1 + 48);
    v15 = *(v10 - 2);
    if ( (*(_BYTE *)(a1 + 143) & 2) != 0 )
    {
      *(_WORD *)(a1 + 56) = -16;
      v16 = v14 + v15 - 16;
    }
    else
    {
      *(_WORD *)(a1 + 56) = 16;
      v16 = v14 - v15;
    }
    *(_WORD *)(a1 + 52) = v16;
    v17 = *((unsigned __int8 *)v10 - 8);
    v18 = (unsigned __int16 *)(*(_DWORD *)(a1 + 24) + 2 * *v3);
    if ( *((_BYTE *)v10 - 8) != 0 )
    {
      while ( 1 )
      {
        v19 = *((unsigned __int8 *)v10 - 7);
        v20 = *(_WORD *)(a1 + 52);
        if ( *((_BYTE *)v10 - 7) != 0 )
          break;
LABEL_29:
        --v17;
        *(_WORD *)(a1 + 50) += *(_WORD *)(a1 + 54);
        if ( v17 == 0 )
          goto LABEL_30;
      }
      while ( 1 )
      {
        v21 = *v18;
        v22 = v21 == 0xFFFF;
        v23 = v21 & 0x7FF;
        if ( v22 )
          goto LABEL_28;
        v24 = (*(_WORD *)(a1 + 28) << 6) + v23 + (*(_WORD *)(a1 + 30) << 8);
        *(_WORD *)(a1 + 44) = v24;
        v25 = HIBYTE(v24);
        if ( (unsigned __int16)v9 != v25 )
        {
          *(_BYTE *)(*(_DWORD *)(a1 + 16) + 3) = 1;
          *(_DWORD *)(*(_DWORD *)(a1 + 16) + 4) = *(unsigned __int8 *)(a1 + 65) | v25 | 0xE1000200;
          **(_DWORD **)(a1 + 12) = **(_DWORD **)(a1 + 12) & 0xFF000000 | *(_DWORD *)(a1 + 16) & 0xFFFFFF;
          LOWORD(v9) = HIBYTE(v24);
          v26 = *(_DWORD *)(a1 + 16) + 8;
          *(_DWORD *)(a1 + 12) = *(_DWORD *)(a1 + 16);
          *(_DWORD *)(a1 + 16) = v26;
        }
        if ( ((unsigned __int16)(*(_WORD *)(a1 + 50) + 16) >= 0x190u || (unsigned __int16)(v20 + 16) >= 0x100u)
          && *(_BYTE *)(a1 + 73) == 0 )
        {
          goto LABEL_28;
        }
        *(_BYTE *)(*(_DWORD *)(a1 + 4) + 3) = 3;
        *(_BYTE *)(*(_DWORD *)(a1 + 4) + 7) = 124;
        *(_BYTE *)(*(_DWORD *)(a1 + 4) + 7) = (2 * *(_BYTE *)(a1 + 64)) | 0x7C;
        *(_WORD *)(*(_DWORD *)(a1 + 4) + 8) = *(_WORD *)(a1 + 50);
        *(_WORD *)(*(_DWORD *)(a1 + 4) + 10) = v20;
        *(_BYTE *)(*(_DWORD *)(a1 + 4) + 12) = *(_BYTE *)(a1 + 44) & 0xF0;
        *(_BYTE *)(*(_DWORD *)(a1 + 4) + 13) = 16 * (*(_BYTE *)(a1 + 44) & 0xF);
        if ( *(char *)(a1 + 72) < 0 )
          break;
        if ( *(_BYTE *)(a1 + 72) == 0 )
        {
          v27 = *v18 >> 11;
          goto LABEL_23;
        }
        v28 = *(unsigned __int16 *)(a1 + 66);
LABEL_24:
        v29 = v28 / 0x18;
        v30 = (*(_WORD *)(a1 + 144) + (unsigned __int16)(v28 / 0x18)) << 6;
        v31 = v28 % 0x18;
        *(_WORD *)(*(_DWORD *)(a1 + 4) + 14) = v30 | v31 & 0x3F;
        v32 = *(_BYTE **)(a1 + 4);
        v33 = byte_8006CEE0[24 * *(unsigned __int16 *)(a1 + 144) - 11520 + 24 * (unsigned __int16)v29 + v31];
        v32[6] = v33;
        v32[5] = v33;
        v32[4] = v33;
        **(_DWORD **)(a1 + 12) = **(_DWORD **)(a1 + 12) & 0xFF000000 | *(_DWORD *)(a1 + 4) & 0xFFFFFF;
        v34 = *(unsigned int **)(a1 + 4);
        v22 = v34 < (unsigned int *)&dword_8007D3B8[3840 * dword_80066E14];
        *(_DWORD *)(a1 + 12) = v34;
        if ( !v22 )
        {
          result = *(_DWORD *)(a1 + 8);
          if ( (unsigned int *)result != v34 )
          {
            v35 = ot;
            *v34 = *v34 & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 63)] & 0xFFFFFF;
            v36 = &v35[*(unsigned __int8 *)(a1 + 63)];
            result = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
            v37 = *v36 & 0xFF000000;
            goto LABEL_34;
          }
          return result;
        }
        *(_DWORD *)(a1 + 4) = v34 + 4;
LABEL_28:
        ++v18;
        --v19;
        v20 += *(_WORD *)(a1 + 56);
        if ( v19 == 0 )
          goto LABEL_29;
      }
      v27 = *(unsigned __int16 *)(a1 + 66) + (*v18 >> 11);
LABEL_23:
      v28 = (unsigned __int16)v27;
      goto LABEL_24;
    }
LABEL_30:
    v38 = *v10;
    v10 += 6;
    if ( v38 == 0 )
      break;
    v3 += 6;
  }
  result = *(_DWORD *)(a1 + 8);
  v39 = *(unsigned int **)(a1 + 12);
  if ( (unsigned int *)result != v39 )
  {
    v40 = ot;
    *v39 = *v39 & 0xFF000000 | ot[*(unsigned __int8 *)(a1 + 63)] & 0xFFFFFF;
    v36 = &v40[*(unsigned __int8 *)(a1 + 63)];
    result = *(_DWORD *)(a1 + 8) & 0xFFFFFF;
    v37 = *v36 & 0xFF000000;
LABEL_34:
    *v36 = v37 | result;
  }
  return result;
}

