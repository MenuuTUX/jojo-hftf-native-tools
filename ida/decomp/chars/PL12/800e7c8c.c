// sub_800E7C8C
int __fastcall sub_800E7C8C(int a1)
{
  int v2; // $s3
  unsigned __int8 *v3; // $s0
  int v4; // $v1
  int v5; // $s1
  int v6; // $s0
  char v7; // $v0
  int result; // $v0
  char v9; // $v1
  int v10; // $v0
  int v11; // $v1
  int v12; // $v0
  int v13; // $s1
  char v14; // $v1
  int v15; // $v1
  int v16; // $v0
  int v17; // $v1
  int v18; // $s4
  int v19; // $v1
  int v20; // $v1
  char v21; // $v0
  int v22; // $s1
  int v23; // $s0
  char *v24; // $v0
  int v25; // $v1
  int v26; // $a0
  int v27; // $v1
  char v28; // $v0
  int v29; // $s0
  int v30; // $v1
  int v31; // $s1
  char v32; // $v0
  __int16 v33; // $v1
  int v34; // $v1
  int v35; // $s0
  int v36; // $a0
  int v37; // $v0
  __int16 v38; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(unsigned __int8 **)(v2 + 372);
  v4 = v3[5];
  if ( v4 == 1 && v3[6] != 0 || v4 == 2 )
  {
    while ( 1 )
    {
      v6 = *(_DWORD *)(a1 + 292);
      if ( v6 == 0 )
        break;
      v5 = *(_DWORD *)(v6 + 292);
      *(_DWORD *)(a1 + 292) = v5;
      if ( v5 != 0 )
        *(_DWORD *)(v5 + 296) = a1;
      sub_80025A50(v6, 1u);
      sub_80025724(v6);
    }
    v7 = *(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 1) = 0;
    *(_BYTE *)(a1 + 5) = v7 + 1;
    *(_BYTE *)(v2 + 402) = 1;
    result = *(unsigned __int8 *)(a1 + 23);
    if ( *(_BYTE *)(a1 + 23) != 0 )
      return sub_80025A50(a1, 2u);
  }
  else
  {
    if ( *(_BYTE *)(*(_DWORD *)(v2 + 380) + 5) == 2 )
    {
      *(_BYTE *)(a1 + 6) = 2;
      *(_WORD *)(a1 + 256) = 0;
    }
    if ( byte_80066CA2 != 0 )
      goto LABEL_63;
    v9 = *(_BYTE *)(a1 + 6);
    *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
    if ( v9 == 0 )
    {
      *(_BYTE *)(a1 + 6) = v9 + 1;
      *(_BYTE *)(a1 + 139) = 32;
      v10 = *(char *)(a1 + 136);
      *(_BYTE *)(a1 + 4) = 0;
      *(_WORD *)(a1 + 12) = 0;
      *(_DWORD *)(a1 + 124) = 0;
      *(_DWORD *)(a1 + 120) = 0;
      *(_DWORD *)(a1 + 116) = 0;
      *(_DWORD *)(a1 + 112) = 0;
      *(_WORD *)(a1 + 122) = *((char *)dword_800EAC1C + 2 * v10);
      v11 = *(_DWORD *)(a1 + 120);
      *(_WORD *)(a1 + 126) = *((char *)dword_800EAC1C + 2 * *(char *)(a1 + 136) + 1);
      v12 = *(_DWORD *)(a1 + 124);
      *(_DWORD *)(a1 + 296) = 0;
      *(_DWORD *)(a1 + 120) = v11 / 3;
      *(_DWORD *)(a1 + 124) = v12 / 3;
      v13 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 7);
      if ( v13 != 0 )
      {
        *(_DWORD *)(v13 + 128) = a1;
        *(_DWORD *)(a1 + 292) = v13;
        *(_DWORD *)(v2 + 128) = v13;
        *(_DWORD *)(v13 + 296) = a1;
        *(_DWORD *)(v13 + 292) = 0;
        v14 = *(_BYTE *)(a1 + 136);
        *(_WORD *)(v13 + 114) = 45;
        *(_WORD *)(v13 + 118) = 13;
        *(_BYTE *)(v13 + 136) = v14;
        ++*(_BYTE *)(a1 + 4);
      }
      *(_WORD *)(a1 + 256) = 46;
      v15 = *(char *)(a1 + 136);
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      sub_800BB2A4(a1, *((_BYTE *)dword_800EAC4C + v15));
      sub_800258F0(a1, 2u);
      goto LABEL_63;
    }
    if ( v9 == 1 )
    {
      if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        if ( *(_WORD *)(a1 + 14) == 0 )
        {
          *(_WORD *)(a1 + 14) = 6;
          goto LABEL_25;
        }
      }
      else if ( *(_WORD *)(a1 + 14) == 0 )
      {
        goto LABEL_25;
      }
      v16 = *(unsigned __int16 *)(a1 + 14) - 1;
      *(_WORD *)(a1 + 14) = v16;
      if ( v16 << 16 == 0 )
      {
        v17 = *(char *)(a1 + 136);
        *(_BYTE *)(a1 + 313) = 0;
        sub_800BB2A4(a1, *((_BYTE *)dword_800EAC4C + v17));
      }
LABEL_25:
      if ( *(_BYTE *)(a1 + 139) != 0 )
      {
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          --*(_BYTE *)(a1 + 139);
          v18 = *(char *)(a1 + 136);
          if ( *(_BYTE *)(*(_DWORD *)(v2 + 304) + 32) != 0 )
          {
            v19 = byte_800EAA78[32 * *(char *)(a1 + 138) + *(unsigned __int8 *)(a1 + 4)];
            if ( v19 != -1 )
              *(_BYTE *)(a1 + 136) = v19;
            ++*(_BYTE *)(a1 + 4);
            goto LABEL_47;
          }
          v20 = *(_WORD *)(v2 + 460) & 0xF000;
          switch ( v20 )
          {
            case 4096:
              *(_BYTE *)(a1 + 136) = 0;
LABEL_47:
              *(_WORD *)(a1 + 16) = *(char *)(a1 + 136) + 407;
              result = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 7);
              v22 = result;
              if ( result == 0 )
              {
                *(_BYTE *)(a1 + 139) = 0;
                return result;
              }
              sub_80029714(v3, 0xBu, 8);
              *(_DWORD *)(v22 + 128) = a1;
              *(_BYTE *)(v22 + 136) = *(_BYTE *)(a1 + 136);
              *(_WORD *)(v22 + 114) = *((char *)dword_800EAC1C + 2 * v18);
              *(_WORD *)(v22 + 118) = *((char *)dword_800EAC1C + 2 * v18 + 1);
              *(_WORD *)(v22 + 106) = *(_WORD *)(a1 + 106);
              *(_WORD *)(v22 + 110) = *(_WORD *)(a1 + 110);
              v23 = *(_DWORD *)(a1 + 292);
              *(_DWORD *)(a1 + 292) = v22;
              *(_DWORD *)(v23 + 296) = v22;
              *(_DWORD *)(v22 + 296) = a1;
              *(_DWORD *)(v22 + 292) = v23;
              v24 = (char *)dword_800EAC1C + 2 * *(char *)(a1 + 136) + 1;
              *(_WORD *)(a1 + 122) = *((char *)dword_800EAC1C + 2 * *(char *)(a1 + 136));
              *(_WORD *)(a1 + 126) = *v24;
              if ( *(_BYTE *)(*(_DWORD *)(v2 + 304) + 32) != 0 )
              {
                v25 = *(_DWORD *)(a1 + 120);
                v26 = *(_DWORD *)(a1 + 124);
                *(_WORD *)(a1 + 12) = 3;
                *(_DWORD *)(a1 + 120) = v25 / 3;
                *(_DWORD *)(a1 + 124) = v26 / 3;
              }
              else
              {
                *(_WORD *)(a1 + 12) = 0;
              }
              *(_WORD *)(a1 + 114) = 0;
              *(_WORD *)(a1 + 118) = 0;
              goto LABEL_63;
            case 36864:
              v21 = 3;
              break;
            case 32768:
              v21 = 6;
              break;
            case 49152:
              v21 = 9;
              break;
            case 16384:
              v21 = 12;
              break;
            case 24576:
              v21 = 15;
              break;
            case 8192:
              v21 = 18;
              break;
            default:
              v21 = 21;
              if ( v20 != 12288 )
                goto LABEL_47;
              break;
          }
          *(_BYTE *)(a1 + 136) = v21;
          goto LABEL_47;
        }
        --*(_WORD *)(a1 + 12);
        v27 = *(_DWORD *)(a1 + 116) + *(_DWORD *)(a1 + 124);
        *(_DWORD *)(a1 + 112) += *(_DWORD *)(a1 + 120);
        *(_DWORD *)(a1 + 116) = v27;
      }
      else
      {
        v28 = *(_BYTE *)(a1 + 6);
        *(_WORD *)(a1 + 256) = 0;
        *(_BYTE *)(a1 + 6) = v28 + 1;
      }
LABEL_63:
      v34 = *(unsigned __int16 *)(v2 + 106);
      v35 = *(_DWORD *)(v2 + 128);
      v36 = *(unsigned __int16 *)(v2 + 110);
      if ( v35 != 0 )
      {
        do
        {
          if ( *(_BYTE *)(v2 + 11) != 0 )
            v34 += *(unsigned __int16 *)(v35 + 114);
          else
            v34 -= *(unsigned __int16 *)(v35 + 114);
          v37 = *(unsigned __int16 *)(v35 + 118);
          *(_WORD *)(v35 + 106) = v34;
          *(_BYTE *)(v35 + 1) = 1;
          result = v36 + v37;
          *(_WORD *)(v35 + 110) = result;
          v35 = *(_DWORD *)(v35 + 296);
          v36 = result;
        }
        while ( v35 != 0 );
      }
      else
      {
        v38 = v34 + 45;
        if ( *(_BYTE *)(v2 + 11) == 0 )
          v38 = v34 - 45;
        *(_WORD *)(a1 + 106) = v38;
        result = *(unsigned __int16 *)(v2 + 110) + 13;
        *(_WORD *)(a1 + 110) = result;
      }
      return result;
    }
    v29 = *(_DWORD *)(a1 + 292);
    if ( v29 != 0 )
    {
      v31 = *(_DWORD *)(v29 + 292);
      *(_DWORD *)(a1 + 292) = v31;
      if ( v31 != 0 )
        *(_DWORD *)(v31 + 296) = a1;
      v32 = *(_BYTE *)(v29 + 136);
      *(_BYTE *)(a1 + 136) = v32;
      *(_WORD *)(a1 + 114) = *(_WORD *)(v29 + 114);
      v33 = *(_WORD *)(v29 + 118);
      *(_WORD *)(a1 + 16) = v32 + 407;
      *(_WORD *)(a1 + 118) = v33;
      sub_80025A50(v29, 1u);
      sub_80025724(v29);
      if ( *(_DWORD *)(a1 + 292) == 0 )
        *(_DWORD *)(v2 + 128) = 0;
      goto LABEL_63;
    }
    v30 = *(unsigned __int8 *)(a1 + 23);
    result = *(unsigned __int8 *)(a1 + 5) + 1;
    *(_BYTE *)(a1 + 5) = result;
    if ( v30 != 0 )
      result = sub_80025A50(a1, 2u);
    *(_BYTE *)(v2 + 402) = 1;
  }
  return result;
}

