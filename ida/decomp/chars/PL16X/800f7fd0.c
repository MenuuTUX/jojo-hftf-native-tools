// sub_800F7FD0
int __fastcall sub_800F7FD0(int a1)
{
  int v2; // $s2
  int result; // $v0
  int v4; // $s1
  int v5; // $v1
  char v6; // $v0
  char v7; // $v0
  int v8; // $a0
  int v9; // $a1
  int v10; // $v0
  int v11; // $v1
  char v12; // $a0
  char v13; // $v0
  int v14; // $a0
  int v15; // $v0
  unsigned int v16; // $v1
  int v17; // $v1
  int v18; // $v0
  int v19; // $v0
  int v20; // $a0
  __int16 v21; // $v0
  int v22; // $a0
  int v23; // $a1
  int v24; // $v0
  int v25; // $v1
  int v26; // $a0
  int v27; // $v0
  unsigned int v28; // $a0
  char v29; // $v1
  char v30; // $v1
  int v31; // $v0
  char v32; // $v0
  int *v33; // $v1
  int v34; // $v0
  int v35; // $v0
  char v36; // $v0
  int v37; // $v1
  int v38; // $v1
  char v39; // $v0
  int v40; // $v1
  __int16 v41; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 == 0 )
  {
    if ( sub_800FA2A0(v2) != 0 )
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
          v6 = *(_BYTE *)(a1 + 6);
          *(_WORD *)(a1 + 256) = 0;
          *(_BYTE *)(a1 + 316) = 1;
          *(_BYTE *)(a1 + 320) = 1;
          *(_BYTE *)(a1 + 6) = v6 + 1;
          goto LABEL_7;
        case 1:
LABEL_7:
          result = sub_800F7F48(a1);
          if ( result != 0 )
            return result;
          if ( *(int *)(a1 + 116) < 0 )
          {
            v7 = *(_BYTE *)(a1 + 6);
            *(_WORD *)(a1 + 12) = 20;
            *(_BYTE *)(a1 + 6) = v7 + 1;
          }
          goto LABEL_10;
        case 2:
          v14 = *(__int16 *)(a1 + 110);
          if ( v14 < 35 )
          {
            ++*(_BYTE *)(a1 + 6);
            sub_80024104(a1, 299);
            v15 = *(_DWORD *)(a1 + 116);
            *(_WORD *)(a1 + 110) = 35;
            v16 = *(_DWORD *)(a1 + 112);
            *(_DWORD *)(a1 + 116) = -v15 / 2;
            *(_DWORD *)(a1 + 112) = (int)v16 / 2;
            return v16 >> 31;
          }
          if ( *(_WORD *)(a1 + 12) != 0 )
          {
            v17 = *(__int16 *)(a1 + 106);
            v18 = *(__int16 *)(v4 + 106) - v17;
            if ( v18 < 0 )
              v18 = v17 - *(__int16 *)(v4 + 106);
            if ( v18 < 128 )
            {
              v19 = *(__int16 *)(v4 + 110) - (v14 - 64);
              if ( v19 < 0 )
                v19 = v14 - 64 - *(__int16 *)(v4 + 110);
              if ( v19 < 96 )
              {
                *(_BYTE *)(a1 + 6) = 4;
                v20 = *(char *)(v4 + 311);
                v21 = 8;
                if ( v20 != 5 )
                {
                  if ( v20 != 6 || (v21 = 8, *(_BYTE *)(v4 + 508) != 1) )
                  {
                    if ( v20 != 8 || (v21 = 8, *(_BYTE *)(v4 + 508) != 1) )
                    {
                      v21 = 64;
                      if ( v20 == 20 )
                      {
                        if ( *(_BYTE *)(v4 + 508) == 1 )
                          v21 = 8;
                        else
                          v21 = 64;
                      }
                    }
                  }
                }
                *(_BYTE *)(a1 + 136) = sub_80026630(
                                         *(_WORD *)(a1 + 106),
                                         *(_WORD *)(a1 + 110),
                                         *(_WORD *)(v4 + 106),
                                         *(_WORD *)(v4 + 110) + v21);
              }
            }
            --*(_WORD *)(a1 + 12);
          }
LABEL_10:
          v8 = *(_DWORD *)(a1 + 116);
          v9 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          v10 = *(_DWORD *)(a1 + 108);
          *(_DWORD *)(a1 + 116) = v8 + v9;
          *(_DWORD *)(a1 + 108) = v10 + v8;
          v11 = *(unsigned __int8 *)(a1 + 11);
          v12 = *(_BYTE *)(a1 + 137) + 16;
          *(_BYTE *)(a1 + 137) = v12;
          v13 = -64;
          if ( v11 != 0 )
            v13 = 64;
          LOBYTE(result) = v13 - v12;
          goto LABEL_48;
        case 3:
          if ( *(__int16 *)(a1 + 110) >= 35 )
          {
            v22 = *(_DWORD *)(a1 + 116);
            v23 = *(_DWORD *)(a1 + 124);
            *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
            v24 = *(_DWORD *)(a1 + 108);
            *(_DWORD *)(a1 + 116) = v22 + v23;
            *(_DWORD *)(a1 + 108) = v24 + v22;
            v25 = *(unsigned __int8 *)(a1 + 11);
            v26 = *(unsigned __int8 *)(a1 + 137) + 16;
            *(_BYTE *)(a1 + 137) = v26;
            v27 = -64;
            if ( v25 != 0 )
              v27 = 64;
            result = v27 - v26;
            *(_BYTE *)(a1 + 248) = result;
          }
          else
          {
            *(_BYTE *)(a1 + 6) = -1;
            sub_80024104(a1, 299);
            *(_WORD *)(a1 + 110) = 35;
            *(_BYTE *)(a1 + 248) = 0;
            *(_WORD *)(a1 + 12) = 40;
            return 40;
          }
          return result;
        case 4:
          result = sub_800F7F48(a1);
          if ( result != 0 )
            return result;
          v28 = *(unsigned __int8 *)(a1 + 137);
          v29 = v28 + 16;
          if ( v28 >> 4 == *(unsigned __int8 *)(a1 + 136) >> 4 )
          {
            ++*(_BYTE *)(a1 + 6);
            sub_80024104(a1, 292);
            v30 = *(_BYTE *)(a1 + 136);
            v31 = *(unsigned __int8 *)(a1 + 11);
            *(_BYTE *)(a1 + 137) = v30;
            if ( v31 != 0 )
              v32 = 64;
            else
              v32 = -64;
            *(_BYTE *)(a1 + 248) = v32 - v30;
            v33 = &dword_8005A300[*(unsigned __int8 *)(a1 + 136)];
            *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * *(unsigned __int8 *)(a1 + 136)) | 2)) << 8;
            v34 = *(__int16 *)v33;
            *(_WORD *)(a1 + 256) = 17;
            result = v34 << 8;
            *(_DWORD *)(a1 + 116) = result;
          }
          else
          {
            v35 = *(unsigned __int8 *)(a1 + 11);
            *(_BYTE *)(a1 + 137) = v29;
            if ( v35 != 0 )
              v36 = 64;
            else
              v36 = -64;
            LOBYTE(result) = v36 - v29;
LABEL_48:
            *(_BYTE *)(a1 + 248) = result;
            result = (unsigned __int8)result;
            if ( (_BYTE)result == 0 )
              result = (int)sub_80024104(a1, 297);
          }
          break;
        case 5:
          result = sub_800F7F48(a1);
          if ( result == 0 )
          {
            if ( sub_800FA364(a1) != 0 )
            {
              ++*(_BYTE *)(a1 + 5);
              return sub_80025A50(a1, 2u);
            }
            else
            {
              v37 = *(unsigned __int8 *)(a1 + 313);
              if ( *(_BYTE *)(a1 + 313) != 0 )
              {
                *(_BYTE *)(a1 + 316) = 0;
                if ( v37 == 3 )
                {
                  *(_BYTE *)(a1 + 6) = 2;
                  *(_WORD *)(a1 + 12) = 0;
                  v38 = 0x20000;
                  if ( *(_BYTE *)(v2 + 11) != 0 )
                    v38 = -131072;
                  *(_DWORD *)(a1 + 112) = v38;
                  *(_DWORD *)(a1 + 120) = 0;
                  *(_DWORD *)(a1 + 116) = 0;
                  *(_DWORD *)(a1 + 124) = -8192;
                  return -8192;
                }
                else
                {
                  *(_WORD *)(a1 + 16) = 519;
                  v39 = *(_BYTE *)(a1 + 6);
                  *(_WORD *)(a1 + 12) = 40;
                  *(_BYTE *)(a1 + 6) = v39 + 1;
                  *(_WORD *)(a1 + 114) = *(_WORD *)(a1 + 106) - *(_WORD *)(v4 + 106);
                  result = *(unsigned __int16 *)(a1 + 110) - *(unsigned __int16 *)(v4 + 110);
                  *(_WORD *)(a1 + 118) = result;
                }
              }
              else if ( *(__int16 *)(a1 + 110) >= 35 )
              {
                result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
                v40 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
                *(_DWORD *)(a1 + 104) = result;
                *(_DWORD *)(a1 + 108) = v40;
              }
              else
              {
                *(_BYTE *)(a1 + 6) = -1;
                *(_WORD *)(a1 + 110) = 35;
                *(_WORD *)(a1 + 16) = 519;
                *(_WORD *)(a1 + 12) = 40;
                return 40;
              }
            }
          }
          return result;
        case 6:
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            ++*(_BYTE *)(a1 + 5);
            sub_80025A50(a1, 2u);
          }
          v41 = *(_WORD *)(a1 + 114);
          --*(_WORD *)(a1 + 12);
          *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106) + v41;
          result = *(unsigned __int16 *)(v4 + 110) + *(unsigned __int16 *)(a1 + 118);
          *(_WORD *)(a1 + 110) = result;
          return result;
        default:
          if ( *(_WORD *)(a1 + 12) == 0 )
          {
            ++*(_BYTE *)(a1 + 5);
            sub_80025A50(a1, 2u);
          }
          result = *(unsigned __int16 *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = result;
          return result;
      }
    }
  }
  return result;
}

