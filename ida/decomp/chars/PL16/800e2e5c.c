// sub_800E2E5C
int __fastcall sub_800E2E5C(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $s1
  int v5; // $v1
  int v6; // $a1
  int v7; // $v1
  int v8; // $v0
  int v9; // $a0
  int v10; // $a0
  __int16 v11; // $v0
  unsigned __int8 v12; // $v0
  int v13; // $v1
  int v14; // $v0
  char v15; // $v0
  int v16; // $v1
  char v17; // $a0
  char v18; // $v0
  int v19; // $v1
  int v20; // $v1
  __int16 v21; // $v0
  int v22; // $a0
  __int16 v23; // $v0
  unsigned __int8 v24; // $v0
  int v25; // $v1
  char v26; // $v0
  int v27; // $v1
  int v28; // $v0
  char v29; // $v0
  __int16 v30; // $v1
  __int16 v31; // $v0
  int v32; // $v1
  int v33; // $v1
  int v34; // $a0
  __int16 v35; // $a1
  int v36; // $v0
  unsigned int v37; // $v1
  int v38; // $v1
  int v39; // $a0
  __int16 v40; // $a1
  int v41; // $a0
  int v42; // $a1
  int v43; // $v0
  int v44; // $v1
  int v45; // $a0
  int v46; // $v0
  __int16 v47; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 == 0 )
  {
    if ( sub_800E4AA0(v2) != 0 )
    {
      v5 = *(unsigned __int8 *)(a1 + 23);
      result = *(unsigned __int8 *)(a1 + 5) + 1;
      *(_BYTE *)(a1 + 5) = result;
      if ( v5 != 0 )
        return sub_80025A50(a1, 2u);
    }
    else
    {
      switch ( *(_BYTE *)(a1 + 6) )
      {
        case 0:
          result = sub_800E2DD4(a1);
          if ( result == 0 )
          {
            if ( *(_WORD *)(a1 + 12) == 0 )
            {
              ++*(_BYTE *)(a1 + 6);
              sub_80024104(a1, 297);
              *(_BYTE *)(a1 + 316) = 1;
              *(_BYTE *)(a1 + 320) = 1;
              *(_WORD *)(a1 + 256) = 0;
              *(_WORD *)(a1 + 12) = 20;
            }
            v6 = *(_DWORD *)(a1 + 124);
            v7 = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
            --*(_WORD *)(a1 + 12);
            v8 = *(_DWORD *)(a1 + 108);
            v9 = *(_DWORD *)(a1 + 116);
            *(_DWORD *)(a1 + 104) = v7;
            result = v8 + v9;
            *(_DWORD *)(a1 + 108) = result;
            *(_DWORD *)(a1 + 116) = v9 + v6;
          }
          break;
        case 1:
          result = sub_800E2DD4(a1);
          if ( result == 0 )
          {
            if ( *(_WORD *)(a1 + 12) != 0 )
            {
              --*(_WORD *)(a1 + 12);
              v16 = *(unsigned __int8 *)(a1 + 11);
              v17 = *(_BYTE *)(a1 + 137) + 16;
              *(_BYTE *)(a1 + 137) = v17;
              v18 = -64;
              if ( v16 != 0 )
                v18 = 64;
              LOBYTE(result) = v18 - v17;
              *(_BYTE *)(a1 + 248) = result;
              result = (unsigned __int8)result;
              if ( (_BYTE)result == 0 )
                result = (int)sub_80024104(a1, 297);
            }
            else
            {
              ++*(_BYTE *)(a1 + 6);
              sub_80024104(a1, 293);
              *(_WORD *)(a1 + 14) = 0;
              *(_WORD *)(a1 + 12) = *((unsigned __int8 *)dword_800E6A0C
                                    + (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2));
              v10 = *(char *)(v4 + 311);
              if ( v10 == 5
                || v10 == 6 && *(_BYTE *)(v4 + 508) == 1
                || v10 == 8 && *(_BYTE *)(v4 + 508) == 1
                || (v11 = 64, v10 == 20) && (v11 = 64, *(_BYTE *)(v4 + 508) == 1) )
              {
                v11 = 8;
              }
              v12 = sub_80026630(
                      *(_WORD *)(a1 + 106),
                      *(_WORD *)(a1 + 110),
                      *(_WORD *)(v4 + 106),
                      *(_WORD *)(v4 + 110) + v11);
              *(_BYTE *)(a1 + 137) = v12;
              v13 = *(unsigned __int8 *)(a1 + 137);
              *(_DWORD *)(a1 + 112) = 96 * *(__int16 *)((char *)dword_8005A300 + ((4 * v12) | 2));
              *(_DWORD *)(a1 + 116) = 96 * SLOWORD(dword_8005A300[v13]);
              v14 = (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2);
              sub_800E4BAC(a1, v14);
              if ( *(_BYTE *)(a1 + 11) != 0 )
                v15 = 64 - *(_BYTE *)(a1 + 137);
              else
                v15 = -64 - *(_BYTE *)(a1 + 137);
              *(_BYTE *)(a1 + 248) = v15;
              *(_WORD *)(a1 + 256) = 17;
              result = 17;
            }
          }
          break;
        case 2:
          result = sub_800E2DD4(a1);
          if ( result == 0 )
          {
            if ( sub_800E4B64(a1) != 0 || *(__int16 *)(a1 + 14) >= 16 )
            {
              ++*(_BYTE *)(a1 + 5);
              result = sub_80025A50(a1, 2u);
            }
            else if ( *(_BYTE *)(a1 + 313) != 0 || *(__int16 *)(a1 + 110) < 35 )
            {
              v19 = *(unsigned __int8 *)(a1 + 313);
              *(_BYTE *)(a1 + 316) = 0;
              if ( v19 == 3 || v19 == 5 || *(unsigned __int8 *)(a1 + 4) >= 3u )
              {
                *(_BYTE *)(a1 + 6) = 3;
                *(_WORD *)(a1 + 12) = 0;
                v20 = 0x20000;
                if ( *(_BYTE *)(v2 + 11) != 0 )
                  v20 = -131072;
                *(_DWORD *)(a1 + 112) = v20;
                *(_DWORD *)(a1 + 120) = 0;
                *(_DWORD *)(a1 + 116) = 0;
                *(_DWORD *)(a1 + 124) = -8192;
                result = -8192;
              }
              else
              {
                v21 = *(_WORD *)(a1 + 16);
                *(_BYTE *)(a1 + 6) = 5;
                *(_WORD *)(a1 + 12) = 40;
                *(_WORD *)(a1 + 16) = v21 + 1;
                *(_WORD *)(a1 + 114) = *(_WORD *)(a1 + 106) - *(_WORD *)(v4 + 106);
                result = *(unsigned __int16 *)(a1 + 110) - *(unsigned __int16 *)(v4 + 110);
                *(_WORD *)(a1 + 118) = result;
              }
            }
            else
            {
              if ( *(_WORD *)(a1 + 12) != 0 )
              {
                --*(_WORD *)(a1 + 12);
              }
              else
              {
                v22 = *(char *)(v4 + 311);
                if ( v22 == 5
                  || v22 == 6 && *(_BYTE *)(v4 + 508) == 1
                  || v22 == 8 && *(_BYTE *)(v4 + 508) == 1
                  || (v23 = 64, v22 == 20) && (v23 = 64, *(_BYTE *)(v4 + 508) == 1) )
                {
                  v23 = 8;
                }
                v24 = sub_80026630(
                        *(_WORD *)(a1 + 106),
                        *(_WORD *)(a1 + 110),
                        *(_WORD *)(v4 + 106),
                        *(_WORD *)(v4 + 110) + v23);
                v25 = *(unsigned __int8 *)(a1 + 137);
                *(_BYTE *)(a1 + 136) = v24;
                if ( v25 != v24 )
                {
                  v26 = v25 + 4;
                  if ( (unsigned __int8)(*(_BYTE *)(a1 + 136) - v25) >= (int)(unsigned __int8)(v25 - *(_BYTE *)(a1 + 136)) )
                    v26 = v25 - 4;
                  *(_BYTE *)(a1 + 137) = v26;
                  v27 = *(unsigned __int8 *)(a1 + 137);
                  *(_DWORD *)(a1 + 112) = 96 * *(__int16 *)((char *)dword_8005A300 + ((4 * v27) | 2));
                  *(_DWORD *)(a1 + 116) = 96 * SLOWORD(dword_8005A300[v27]);
                  v28 = (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2);
                  sub_800E4BAC(a1, v28);
                  if ( *(_BYTE *)(a1 + 11) != 0 )
                    v29 = 64 - *(_BYTE *)(a1 + 137);
                  else
                    v29 = -64 - *(_BYTE *)(a1 + 137);
                  *(_BYTE *)(a1 + 248) = v29;
                }
                v30 = *((unsigned __int8 *)dword_800E6A0C + (*(int (__fastcall **)(int))(*(_DWORD *)(v2 + 300) + 88))(v2));
                v31 = *(_WORD *)(a1 + 14) + 1;
                *(_WORD *)(a1 + 12) = v30;
                *(_WORD *)(a1 + 14) = v31;
              }
              result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
              v32 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
              *(_DWORD *)(a1 + 104) = result;
              *(_DWORD *)(a1 + 108) = v32;
            }
          }
          break;
        case 3:
          if ( *(__int16 *)(a1 + 110) >= 35 )
            goto LABEL_74;
          v33 = *(unsigned __int8 *)(a1 + 4);
          ++*(_BYTE *)(a1 + 6);
          if ( v33 == 3 )
          {
            v34 = a1;
            v35 = 300;
          }
          else
          {
            v34 = a1;
            if ( v33 == 5 )
              v35 = 298;
            else
              v35 = 299;
          }
          sub_80024104(v34, v35);
          v36 = *(_DWORD *)(a1 + 116);
          *(_WORD *)(a1 + 110) = 35;
          v37 = *(_DWORD *)(a1 + 112);
          *(_DWORD *)(a1 + 116) = -v36 / 2;
          *(_DWORD *)(a1 + 112) = (int)v37 / 2;
          result = v37 >> 31;
          break;
        case 4:
          if ( *(__int16 *)(a1 + 110) < 35 )
          {
            v38 = *(unsigned __int8 *)(a1 + 4);
            *(_BYTE *)(a1 + 6) = -1;
            if ( v38 == 3 )
            {
              v39 = a1;
              v40 = 300;
            }
            else
            {
              v39 = a1;
              if ( v38 == 5 )
                v40 = 298;
              else
                v40 = 299;
            }
            sub_80024104(v39, v40);
            *(_WORD *)(a1 + 110) = 35;
            result = 40;
            *(_BYTE *)(a1 + 248) = 0;
            goto LABEL_83;
          }
LABEL_74:
          v41 = *(_DWORD *)(a1 + 116);
          v42 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          v43 = *(_DWORD *)(a1 + 108);
          *(_DWORD *)(a1 + 116) = v41 + v42;
          *(_DWORD *)(a1 + 108) = v43 + v41;
          v44 = *(unsigned __int8 *)(a1 + 11);
          v45 = *(unsigned __int8 *)(a1 + 137) + 16;
          *(_BYTE *)(a1 + 137) = v45;
          v46 = -64;
          if ( v44 != 0 )
            v46 = 64;
          result = v46 - v45;
          *(_BYTE *)(a1 + 248) = result;
          break;
        case 5:
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            ++*(_BYTE *)(a1 + 5);
            sub_80025A50(a1, 2u);
          }
          v47 = *(_WORD *)(a1 + 114);
          --*(_WORD *)(a1 + 12);
          *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106) + v47;
          result = *(unsigned __int16 *)(v4 + 110) + *(unsigned __int16 *)(a1 + 118);
          *(_WORD *)(a1 + 110) = result;
          break;
        default:
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            ++*(_BYTE *)(a1 + 5);
            sub_80025A50(a1, 2u);
          }
          result = *(unsigned __int16 *)(a1 + 12) - 1;
LABEL_83:
          *(_WORD *)(a1 + 12) = result;
          break;
      }
    }
  }
  return result;
}

