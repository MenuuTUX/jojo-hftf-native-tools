// sub_800216DC
int *__fastcall sub_800216DC(int a1, int *a2, int a3)
{
  int v6; // $v1
  int v7; // $a0
  unsigned __int16 *v8; // $s7
  char v9; // $v0
  unsigned __int16 *v10; // $s5
  unsigned int v11; // $a1
  int v12; // $s6
  int v13; // $a3
  int v14; // $t0
  int v15; // $v1
  int v16; // $fp
  int v17; // $s4
  int v18; // $s3
  char *v19; // $v0
  char v20; // $v1
  __int16 v21; // $a3
  __int16 v22; // $a3
  unsigned int v23; // $t0
  unsigned __int16 v24; // $v0
  unsigned int v25; // $a1
  __int16 v26; // $a3
  unsigned int v27; // $t1
  int v28; // $v0
  int *v29; // $s1
  char v30; // $v0
  char v31; // $v1
  int *v32; // $a0
  int *v33; // $a1
  unsigned int *v34; // $a0
  unsigned int *v36; // $a1
  unsigned int *v37; // $a2
  unsigned int *v38; // $a0
  _BYTE v39[16]; // [sp+0h] [-30h] BYREF
  unsigned __int8 v40; // [sp+10h] [-20h]
  char v41; // [sp+11h] [-1Fh]
  unsigned __int8 v42; // [sp+12h] [-1Eh]
  char v43; // [sp+13h] [-1Dh]
  unsigned __int8 v44; // [sp+18h] [-18h]
  unsigned __int8 v45; // [sp+19h] [-17h]
  char v46; // [sp+1Ah] [-16h]
  char v47; // [sp+1Bh] [-15h]
  int v48; // [sp+20h] [-10h]
  int v49; // [sp+24h] [-Ch]
  int v50; // [sp+28h] [-8h]

  if ( (*(_WORD *)(a3 + 16) & 0x8000) == 0 )
  {
    sub_800209AC(a1, a3);
    *(_DWORD *)(a1 + 12) = a2;
    *(_DWORD *)(a1 + 8) = a2;
    v6 = *(unsigned __int16 *)(a1 + 44);
    *(_DWORD *)(a1 + 20) = *(_DWORD *)(a3 + 160);
    v7 = *(_DWORD *)(a3 + 164);
    v8 = (unsigned __int16 *)(v7 + 12 * v6);
    *(_DWORD *)(a1 + 24) = v7;
    *(_DWORD *)(a1 + 40) = v8;
    v9 = *(_BYTE *)(a3 + 11);
    *(_BYTE *)(a1 + 61) = v9;
    LOBYTE(v6) = *(_BYTE *)(a3 + 18);
    *(_BYTE *)(a1 + 143) = v6;
    *(_BYTE *)(a1 + 62) = 2 * (v9 & 1 ^ v6 & 1) + ((v6 & 2) != 0);
    v10 = (unsigned __int16 *)sub_80020C60(a1);
    if ( v10 != nullptr )
    {
      sub_80022674((_DWORD *)a1, a3);
      v11 = *(unsigned __int16 *)(a1 + 66);
      *(_WORD *)(a1 + 50) = v8[2];
      *(_WORD *)(a1 + 52) = v8[3];
      v12 = 0;
      v13 = *(_DWORD *)(a1 + 24) + 4 * *v8;
      *(_DWORD *)(a1 + 36) = v13;
      v14 = *((unsigned __int8 *)v8 + 2);
      v15 = *((unsigned __int8 *)v8 + 3);
      *(_BYTE *)(a1 + 59) = 0;
      v16 = 0;
      *(_BYTE *)(a1 + 62) = byte_8006CEE0[24 * *(unsigned __int16 *)(a1 + 144)
                                        - 11520
                                        + 24 * (unsigned __int16)(v11 / 0x18)
                                        + v11 % 0x18];
      v17 = v13 + 4 * ((v14 * v15 + 31) >> 5);
      if ( *((_BYTE *)v8 + 2) != 0 )
      {
        v50 = 0;
        while ( 1 )
        {
          v18 = 0;
          if ( *((_BYTE *)v8 + 3) != 0 )
            break;
LABEL_43:
          v50 -= 16;
          if ( ++v16 >= *((unsigned __int8 *)v8 + 2) )
            goto LABEL_44;
        }
        v48 = 16 * v16;
        v49 = v50;
        while ( 1 )
        {
          if ( a2 + 10 >= &dword_80085BD8[4096 * dword_80066E14] )
            return nullptr;
          if ( v12 == 8 )
          {
            v12 = 0;
            v10 = *((unsigned __int16 **)v10 + 2);
          }
          if ( *(_BYTE *)(a1 + 59) == 0 )
          {
            v19 = *(char **)(a1 + 36);
            *(_BYTE *)(a1 + 59) = 8;
            v20 = *v19;
            *(_DWORD *)(a1 + 36) = v19 + 1;
            *(_BYTE *)(a1 + 58) = v20;
          }
          if ( (*(_BYTE *)(a1 + 58) & 0x80) != 0 )
            break;
LABEL_42:
          v31 = *(_BYTE *)(a1 + 59) - 1;
          *(_BYTE *)(a1 + 58) *= 2;
          *(_BYTE *)(a1 + 59) = v31;
          if ( ++v18 >= *((unsigned __int8 *)v8 + 3) )
            goto LABEL_43;
        }
        if ( (*(_BYTE *)(a1 + 61) & 1) == (*(_BYTE *)(a1 + 143) & 1) )
          v21 = v48 - *(_WORD *)(a1 + 50);
        else
          v21 = *(_WORD *)(a1 + 50) + v49 - 16;
        *(_WORD *)(a3 + 212) = v21;
        *(_WORD *)(a3 + 208) = v21;
        *(_WORD *)(a3 + 214) = v21 + 16;
        *(_WORD *)(a3 + 210) = v21 + 16;
        if ( (*(_BYTE *)(a1 + 143) & 2) != 0 )
          v22 = 16 * v18 - *(_WORD *)(a1 + 52);
        else
          v22 = *(_WORD *)(a1 + 52) - 16 * v18 - 16;
        *(_WORD *)(a3 + 218) = v22 + 16;
        *(_WORD *)(a3 + 216) = v22 + 16;
        *(_WORD *)(a3 + 222) = v22;
        *(_WORD *)(a3 + 220) = v22;
        sub_800227A8((_DWORD *)a1, a3, 4);
        if ( sub_8002344C(a1, 4) != 0 )
        {
LABEL_41:
          ++v12;
          v17 += 4;
          goto LABEL_42;
        }
        *a2 = 150994944;
        v42 = 8 * (*(_BYTE *)v10 & 0x1E);
        v40 = v42;
        v43 = v42 + 15;
        v41 = v42 + 15;
        v23 = (unsigned int)a2;
        v45 = ((*(_BYTE *)v10 & 1) << 7) + 16 * v12;
        v44 = v45;
        v47 = v45 + 15;
        v46 = v45 + 15;
        ++a2;
        if ( *(char *)(a1 + 72) >= 0 )
        {
          if ( *(_BYTE *)(a1 + 72) != 0 )
          {
            v25 = *(unsigned __int16 *)(a1 + 66);
            goto LABEL_29;
          }
          if ( *(unsigned __int8 *)(a1 + 60) == 135 )
          {
            v24 = *(unsigned __int8 *)(v17 + 3) + *(_WORD *)(a1 + 66);
            goto LABEL_28;
          }
        }
        else if ( *(unsigned __int8 *)(a1 + 60) == 135 )
        {
          v24 = *(unsigned __int8 *)(v17 + 3) + *(_WORD *)(a1 + 66);
LABEL_28:
          v25 = v24;
LABEL_29:
          v26 = 0;
          v27 = (((*(unsigned __int16 *)(a1 + 144) + v25 / 0x18) << 6) | (v25 % 0x18)) << 16;
          do
          {
            v28 = 2 * v26;
            if ( v26 == 0 )
            {
              *a2++ = ((*(unsigned __int8 *)(a3 + 224) * *(unsigned __int8 *)(a1 + 62)) >> 7)
                    | ((*(unsigned __int8 *)(a3 + 228) * *(unsigned __int8 *)(a1 + 62)) >> 7 << 8)
                    | ((*(unsigned __int8 *)(a3 + 232) * *(unsigned __int8 *)(a1 + 62)) >> 7 << 16)
                    | 0x2C000000;
              v28 = 0;
            }
            *a2 = *(unsigned __int16 *)(a1 + v28 + 120) | (*(__int16 *)(a1 + v28 + 128) << 16);
            v29 = a2 + 1;
            if ( v26 != 0 )
              *v29 = (unsigned __int8)v39[v26 + 16]
                   | (*(&v44 + v26) << 8)
                   | (((*v10 >> 5) + *(unsigned __int8 *)(a1 + 65)) << 16);
            else
              *v29 = v40 | (v44 << 8) | v27;
            ++v26;
            a2 = v29 + 1;
          }
          while ( v26 < 4 );
          if ( *(_BYTE *)(a1 + 64) != 0 )
            v30 = *(_BYTE *)(v23 + 7) | 2;
          else
            v30 = *(_BYTE *)(v23 + 7) & 0xFD;
          *(_BYTE *)(v23 + 7) = v30;
          if ( *(_DWORD *)(a1 + 8) != v23 )
          {
            **(_DWORD **)(a1 + 12) = **(_DWORD **)(a1 + 12) & 0xFF000000 | v23 & 0xFFFFFF;
            *(_DWORD *)(a1 + 12) = v23;
          }
          goto LABEL_41;
        }
        v24 = *(_WORD *)(a1 + 66) + (*(_BYTE *)(v17 + 3) & 0x3F);
        goto LABEL_28;
      }
LABEL_44:
      v32 = *(int **)(a1 + 8);
      v33 = *(int **)(a1 + 12);
      if ( v32 != v33 )
      {
        v34 = ot;
        *v33 = *v33 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
        v36 = &v34[*(unsigned __int8 *)(a3 + 50)];
        *v36 = *v36 & 0xFF000000 | *(_DWORD *)(a1 + 8) & 0xFFFFFF;
        return a2;
      }
      if ( v32 != a2 )
      {
        v37 = ot;
        *v32 = *v32 & 0xFF000000 | ot[*(unsigned __int8 *)(a3 + 50)] & 0xFFFFFF;
        v38 = &v37[*(unsigned __int8 *)(a3 + 50)];
        *v38 = *v38 & 0xFF000000 | *(_DWORD *)(a1 + 8) & 0xFFFFFF;
      }
    }
  }
  return a2;
}

