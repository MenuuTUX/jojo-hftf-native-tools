// sub_80011730
unsigned int __fastcall sub_80011730(unsigned int *a1, int a2)
{
  int v4; // $s1
  unsigned __int8 v5; // $v0
  char *v6; // $v0
  int v7; // $t1
  unsigned __int16 v8; // $t2
  int v9; // $v1
  unsigned int v10; // $t0
  unsigned int v11; // $a2
  unsigned int *v12; // $a1
  int v13; // $a3
  __int16 v14; // $a0
  char *v15; // $v0
  int v16; // $a0
  char *v17; // $v0
  unsigned __int8 v18; // $v0
  char *v19; // $v0
  int v20; // $t1
  unsigned __int16 v21; // $t2
  __int16 *v22; // $a2
  unsigned int *v23; // $a1
  int v24; // $v0
  unsigned int v25; // $a2
  unsigned int v26; // $t0
  int v27; // $a3
  __int16 v28; // $a0
  char *v29; // $v0
  int v30; // $a0
  char *v31; // $v0
  unsigned __int8 v32; // $v0
  char *v33; // $v0
  int v34; // $t1
  unsigned __int16 v35; // $t2
  unsigned int v36; // $t0
  unsigned int v37; // $a2
  unsigned int *v38; // $a1
  int v39; // $a3
  __int16 v40; // $a0
  char *v41; // $v0
  int v42; // $a0
  char *v43; // $v0
  unsigned __int8 v44; // $v0
  char *v45; // $v0
  int v46; // $t1
  unsigned __int16 v47; // $t2
  unsigned int v48; // $t0
  unsigned int v49; // $a2
  unsigned int *v50; // $a1
  int v51; // $a3
  int v52; // $v0
  char *v53; // $v0
  int v54; // $a0
  char *v55; // $v0
  unsigned int *v56; // $a0
  int v57; // $a1
  int v58; // $a0
  unsigned int result; // $v0

  ClearOTag((unsigned int *)(a2 + 8 * dword_80066E14 + 44), 2);
  v4 = 0;
  if ( *(_BYTE *)(a2 + 60) != 0 )
  {
    v5 = *(_BYTE *)(a2 + 60) - 1;
    do
    {
      *(_BYTE *)(a2 + 60) = v5;
      v6 = &byte_80073D10[8 * v5];
      v7 = (unsigned __int8)v6[1];
      v8 = (unsigned __int8)*v6;
      if ( v6[1] != 0 )
      {
        do
        {
          v9 = (unsigned __int16)word_80074080[v8];
          v10 = v9 - 33;
          if ( v9 != 32 )
          {
            v11 = (unsigned __int8)byte_80073D10[8 * *(unsigned __int8 *)(a2 + 60) + 3];
            v12 = (unsigned int *)&dword_800743C0[792 * dword_80066E14 + 4 * *(unsigned __int16 *)(a2 + 64)];
            v13 = 0;
            if ( v11 >= 0x18 )
            {
              v11 -= 24;
              v13 = 1;
            }
            *((_WORD *)v12 + 7) = ((*(_WORD *)(a2 + 26) + (_WORD)v13) << 6)
                                | ((*(unsigned __int16 *)(a2 + 24) + 16 * v11) >> 4) & 0x3F;
            *((_WORD *)v12 + 4) = *(_WORD *)&byte_80073D10[8 * *(unsigned __int8 *)(a2 + 60) + 4];
            v14 = *(_WORD *)&byte_80073D10[8 * *(unsigned __int8 *)(a2 + 60) + 6];
            *((_BYTE *)v12 + 12) = 8 * (v10 & 0x1F);
            *((_BYTE *)v12 + 13) = 8 * (v10 >> 5);
            v15 = &byte_8006CEE0[24 * v13 + 720 + v11];
            *((_WORD *)v12 + 5) = v14;
            *((_BYTE *)v12 + 4) = *v15;
            *((_BYTE *)v12 + 5) = *v15;
            ++v4;
            *((_BYTE *)v12 + 6) = *v15;
            v16 = 8 * dword_80066E14 + a2;
            *v12 = *v12 & 0xFF000000 | *(_DWORD *)(v16 + 44) & 0xFFFFFF;
            *(_DWORD *)(v16 + 44) = *(_DWORD *)(v16 + 44) & 0xFF000000 | (unsigned int)v12 & 0xFFFFFF;
          }
          v17 = &byte_80073D10[8 * *(unsigned __int8 *)(a2 + 60)];
          --v7;
          *((_WORD *)v17 + 2) += 8;
          --*(_WORD *)(a2 + 64);
          ++v8;
        }
        while ( (_BYTE)v7 != 0 );
      }
      v5 = *(_BYTE *)(a2 + 60) - 1;
    }
    while ( *(_BYTE *)(a2 + 60) != 0 );
  }
  if ( *(_BYTE *)(a2 + 61) != 0 )
  {
    v18 = *(_BYTE *)(a2 + 61) - 1;
    do
    {
      *(_BYTE *)(a2 + 61) = v18;
      v19 = &byte_80073EA0[8 * v18];
      v20 = (unsigned __int8)v19[1];
      v21 = (unsigned __int8)*v19;
      if ( v19[1] != 0 )
      {
        do
        {
          v22 = &word_80074210[v21];
          if ( *v22 != 32 )
          {
            v23 = (unsigned int *)&dword_80075C7C[555 * dword_80066E14 + 5 * *(unsigned __int8 *)(a2 + 66)];
            v24 = (unsigned __int16)*v22;
            v25 = (unsigned __int8)byte_80073EA0[8 * *(unsigned __int8 *)(a2 + 61) + 3];
            v26 = v24 - 33;
            v27 = 0;
            if ( v25 >= 0x18 )
            {
              v25 -= 24;
              v27 = 1;
            }
            *((_WORD *)v23 + 7) = ((*(_WORD *)(a2 + 26) + (_WORD)v27) << 6)
                                | ((*(unsigned __int16 *)(a2 + 24) + 16 * v25) >> 4) & 0x3F;
            *((_WORD *)v23 + 4) = *(_WORD *)&byte_80073EA0[8 * *(unsigned __int8 *)(a2 + 61) + 4];
            v28 = *(_WORD *)&byte_80073EA0[8 * *(unsigned __int8 *)(a2 + 61) + 6];
            *((_BYTE *)v23 + 12) = 8 * (v26 & 0x1F);
            *((_BYTE *)v23 + 13) = 8 * (v26 >> 5);
            v29 = &byte_8006CEE0[24 * v27 + 720 + v25];
            *((_WORD *)v23 + 5) = v28;
            *((_BYTE *)v23 + 4) = *v29;
            *((_BYTE *)v23 + 5) = *v29;
            ++v4;
            *((_BYTE *)v23 + 6) = *v29;
            v30 = 8 * dword_80066E14 + a2;
            *v23 = *v23 & 0xFF000000 | *(_DWORD *)(v30 + 44) & 0xFFFFFF;
            *(_DWORD *)(v30 + 44) = *(_DWORD *)(v30 + 44) & 0xFF000000 | (unsigned int)v23 & 0xFFFFFF;
          }
          v31 = &byte_80073EA0[8 * *(unsigned __int8 *)(a2 + 61)];
          --v20;
          *((_WORD *)v31 + 2) += 8;
          --*(_BYTE *)(a2 + 66);
          ++v21;
        }
        while ( (_BYTE)v20 != 0 );
      }
      v18 = *(_BYTE *)(a2 + 61) - 1;
    }
    while ( *(_BYTE *)(a2 + 61) != 0 );
  }
  if ( *(_BYTE *)(a2 + 62) != 0 )
  {
    v32 = *(_BYTE *)(a2 + 62) - 1;
    do
    {
      *(_BYTE *)(a2 + 62) = v32;
      v33 = &byte_80073F90[8 * v32];
      v34 = (unsigned __int8)v33[1];
      v35 = (unsigned __int8)*v33;
      if ( v33[1] != 0 )
      {
        do
        {
          v36 = (unsigned __int16)word_800742F0[v35];
          if ( v36 != 32 )
          {
            v37 = (unsigned __int8)byte_80073F90[8 * *(unsigned __int8 *)(a2 + 62) + 3];
            v38 = (unsigned int *)&dword_80076DE0[12 * dword_80066E14 + 4 * *(unsigned __int8 *)(a2 + 67)];
            v39 = 0;
            if ( v37 >= 0x18 )
            {
              v37 -= 24;
              v39 = 1;
            }
            *((_WORD *)v38 + 7) = ((*(_WORD *)(a2 + 26) + (_WORD)v39) << 6)
                                | ((*(unsigned __int16 *)(a2 + 24) + 16 * v37) >> 4) & 0x3F;
            *((_WORD *)v38 + 4) = *(_WORD *)&byte_80073F90[8 * *(unsigned __int8 *)(a2 + 62) + 4];
            v40 = *(_WORD *)&byte_80073F90[8 * *(unsigned __int8 *)(a2 + 62) + 6];
            *((_BYTE *)v38 + 12) = 8 * (v36 & 0x1F);
            *((_BYTE *)v38 + 13) = 8 * (v36 >> 5);
            v41 = &byte_8006CEE0[24 * v39 + 720 + v37];
            *((_WORD *)v38 + 5) = v40;
            *((_BYTE *)v38 + 4) = *v41;
            *((_BYTE *)v38 + 5) = *v41;
            ++v4;
            *((_BYTE *)v38 + 6) = *v41;
            v42 = 8 * dword_80066E14 + a2;
            *v38 = *v38 & 0xFF000000 | *(_DWORD *)(v42 + 44) & 0xFFFFFF;
            *(_DWORD *)(v42 + 44) = *(_DWORD *)(v42 + 44) & 0xFF000000 | (unsigned int)v38 & 0xFFFFFF;
          }
          v43 = &byte_80073F90[8 * *(unsigned __int8 *)(a2 + 62)];
          --v34;
          *((_WORD *)v43 + 2) += 16;
          --*(_BYTE *)(a2 + 67);
          ++v35;
        }
        while ( (_BYTE)v34 != 0 );
      }
      v32 = *(_BYTE *)(a2 + 62) - 1;
    }
    while ( *(_BYTE *)(a2 + 62) != 0 );
  }
  if ( *(_BYTE *)(a2 + 63) != 0 )
  {
    v44 = *(_BYTE *)(a2 + 63) - 1;
    do
    {
      *(_BYTE *)(a2 + 63) = v44;
      v45 = &byte_80073FB0[8 * v44];
      v46 = (unsigned __int8)v45[1];
      v47 = (unsigned __int8)*v45;
      if ( v45[1] != 0 )
      {
        do
        {
          v48 = (unsigned __int16)word_80074300[v47];
          if ( v48 != 32 )
          {
            v49 = (unsigned __int8)byte_80073FB0[8 * *(unsigned __int8 *)(a2 + 63) + 3];
            v50 = (unsigned int *)&dword_80076E3C[515 * dword_80066E14 + 5 * *(unsigned __int8 *)(a2 + 68)];
            v51 = 0;
            if ( v49 >= 0x18 )
            {
              v49 -= 24;
              v51 = 1;
            }
            *((_WORD *)v50 + 7) = ((*(_WORD *)(a2 + 26) + (_WORD)v51) << 6)
                                | ((*(unsigned __int16 *)(a2 + 24) + 16 * v49) >> 4) & 0x3F;
            *((_WORD *)v50 + 4) = *(_WORD *)&byte_80073FB0[8 * *(unsigned __int8 *)(a2 + 63) + 4];
            *((_WORD *)v50 + 5) = *(_WORD *)&byte_80073FB0[8 * *(unsigned __int8 *)(a2 + 63) + 6];
            if ( byte_80073FB0[8 * *(unsigned __int8 *)(a2 + 63) + 2] == 10 )
            {
              v52 = v48 >> 8;
              *((_BYTE *)v50 + 12) = v48;
            }
            else
            {
              *((_BYTE *)v50 + 12) = 8 * (v48 & 0x1F);
              v52 = 8 * (v48 >> 5);
            }
            *((_BYTE *)v50 + 13) = v52;
            v53 = &byte_8006CEE0[24 * v51 + 720 + v49];
            *((_BYTE *)v50 + 4) = *v53;
            *((_BYTE *)v50 + 5) = *v53;
            ++v4;
            *((_BYTE *)v50 + 6) = *v53;
            v54 = 8 * dword_80066E14 + a2;
            *v50 = *v50 & 0xFF000000 | *(_DWORD *)(v54 + 44) & 0xFFFFFF;
            *(_DWORD *)(v54 + 44) = *(_DWORD *)(v54 + 44) & 0xFF000000 | (unsigned int)v50 & 0xFFFFFF;
          }
          v55 = &byte_80073FB0[8 * *(unsigned __int8 *)(a2 + 63)];
          --v46;
          *((_WORD *)v55 + 2) += 12;
          --*(_BYTE *)(a2 + 68);
          ++v47;
        }
        while ( (_BYTE)v46 != 0 );
      }
      v44 = *(_BYTE *)(a2 + 63) - 1;
    }
    while ( *(_BYTE *)(a2 + 63) != 0 );
  }
  if ( v4 != 0 )
  {
    v56 = (unsigned int *)(12 * dword_80066E14 + a2);
    v57 = 8 * dword_80066E14 + a2;
    *v56 = *v56 & 0xFF000000 | *(_DWORD *)(v57 + 44) & 0xFFFFFF;
    *(_DWORD *)(v57 + 44) = *(_DWORD *)(v57 + 44) & 0xFF000000 | (unsigned int)v56 & 0xFFFFFF;
  }
  v58 = a2 + 8 * dword_80066E14 + 44;
  *(_DWORD *)(8 * dword_80066E14 + a2 + 48) = *(_DWORD *)(8 * dword_80066E14 + a2 + 48) & 0xFF000000 | *a1 & 0xFFFFFF;
  result = *a1 & 0xFF000000 | v58 & 0xFFFFFF;
  *a1 = result;
  return result;
}

