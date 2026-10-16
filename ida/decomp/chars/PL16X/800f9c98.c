// sub_800F9C98
int __fastcall sub_800F9C98(int a1)
{
  int v2; // $a0
  int result; // $v0
  int v4; // $s2
  int v5; // $s1
  int v6; // $v0
  __int16 v7; // $v0
  int v8; // $a0
  __int16 v9; // $v0
  unsigned __int8 v10; // $v0
  int *v11; // $v1
  __int16 v12; // $v0
  bool v13; // dc
  __int16 v14; // $v0
  int v15; // $v1
  __int16 v16; // $v0
  unsigned __int8 v17; // $v0
  int v18; // $v1
  char v19; // $v0
  int *v20; // $v1
  int v21; // $v1
  __int16 v22; // $v0
  int v23; // $a0
  int v24; // $a1
  int v25; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  result = (unsigned __int8)byte_80066CA2;
  v4 = *(_DWORD *)(v2 + 380);
  if ( byte_80066CA2 == 0 )
  {
    v5 = *(unsigned __int8 *)(a1 + 6);
    if ( v5 == 1 )
    {
      if ( *(_BYTE *)(v2 + 401) != 0 )
      {
        *(_BYTE *)(a1 + 6) = -1;
        v12 = sub_80025BF8() & 7 | 8;
        *(_WORD *)(a1 + 114) = v12;
        *(_WORD *)(a1 + 118) = 16 - v12;
        v13 = (sub_80025BF8() & 1) == 0;
        result = 0x2000;
        if ( !v13 )
        {
          *(_WORD *)(a1 + 112) = -*(_WORD *)(a1 + 112);
          result = 0x2000;
        }
        *(_DWORD *)(a1 + 124) = 0x2000;
      }
      else if ( *(_BYTE *)(a1 + 313) != 0 )
      {
        sub_80029714((unsigned __int8 *)v2, 0xDu, 8);
        result = 255;
        if ( *(_BYTE *)(a1 + 313) == 1 )
        {
          ++*(_BYTE *)(a1 + 6);
          *(_WORD *)(a1 + 114) = *(_WORD *)(a1 + 106) - *(_WORD *)(v4 + 106);
          result = *(unsigned __int16 *)(a1 + 110) - *(unsigned __int16 *)(v4 + 110);
          *(_WORD *)(a1 + 118) = result;
        }
        else
        {
          *(_BYTE *)(a1 + 6) = -1;
        }
      }
      else
      {
        v14 = *(_WORD *)(a1 + 12) - 1;
        if ( *(_WORD *)(a1 + 12) == 0 )
        {
          v15 = *(char *)(v4 + 311);
          if ( v15 == 5
            || v15 == 6 && *(_BYTE *)(v4 + 508) == 1
            || v15 == 8 && *(_BYTE *)(v4 + 508) == 1
            || (v16 = 32, v15 == 20) && (v16 = 32, *(_BYTE *)(v4 + 508) == 1) )
          {
            v16 = 8;
          }
          v17 = sub_80026630(
                  *(_WORD *)(a1 + 106),
                  *(_WORD *)(a1 + 110),
                  *(_WORD *)(v4 + 106),
                  *(_WORD *)(v4 + 110) + v16);
          v18 = *(unsigned __int8 *)(a1 + 137);
          *(_BYTE *)(a1 + 136) = v17;
          if ( v18 != v17 )
          {
            if ( (unsigned __int8)(*(_BYTE *)(a1 + 136) - v18) >= (int)(unsigned __int8)(v18 - *(_BYTE *)(a1 + 136)) )
              v19 = v18 - 4;
            else
              v19 = v18 + 4;
            *(_BYTE *)(a1 + 137) = v19;
            v20 = &dword_8005A300[*(unsigned __int8 *)(a1 + 137)];
            *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * *(unsigned __int8 *)(a1 + 137)) | 2)) << 8;
            *(_DWORD *)(a1 + 116) = *(__int16 *)v20 << 8;
          }
          v14 = 1;
        }
        *(_WORD *)(a1 + 12) = v14;
        result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
        v21 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) = result;
        *(_DWORD *)(a1 + 108) = v21;
      }
    }
    else if ( *(unsigned __int8 *)(a1 + 6) >= 2u )
    {
      if ( v5 != 2 && v5 != 3 )
        goto LABEL_50;
      if ( *(_BYTE *)(v2 + 401) != 0 )
      {
        *(_BYTE *)(a1 + 6) = -1;
        v22 = sub_80025BF8() & 7 | 8;
        *(_WORD *)(a1 + 114) = v22;
        *(_WORD *)(a1 + 118) = 16 - v22;
        v13 = (sub_80025BF8() & 1) == 0;
        result = -24576;
        if ( !v13 )
        {
          *(_DWORD *)(a1 + 112) = -*(_DWORD *)(a1 + 112);
          result = -24576;
        }
        *(_DWORD *)(a1 + 124) = -24576;
      }
      else
      {
        *(_WORD *)(a1 + 106) = *(_WORD *)(v4 + 106) + *(_WORD *)(a1 + 114);
        result = *(unsigned __int16 *)(v4 + 110) + *(unsigned __int16 *)(a1 + 118);
        *(_WORD *)(a1 + 110) = result;
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 6) != 0 )
      {
LABEL_50:
        if ( sub_800FA364(a1) != 0 )
        {
          ++*(_BYTE *)(a1 + 5);
          return sub_80025A50(a1, 2u);
        }
        else
        {
          v23 = *(_DWORD *)(a1 + 116);
          v24 = *(_DWORD *)(a1 + 124);
          *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
          v25 = *(_DWORD *)(a1 + 108);
          *(_DWORD *)(a1 + 116) = v23 + v24;
          result = v25 + v23;
          *(_DWORD *)(a1 + 108) = result;
        }
        return result;
      }
      v6 = *(char *)(a1 + 136);
      *(_BYTE *)(a1 + 6) = 1;
      if ( v6 != 0 )
        v7 = 29;
      else
        v7 = 35;
      *(_WORD *)(a1 + 256) = v7;
      *(_BYTE *)(a1 + 316) = 1;
      *(_BYTE *)(a1 + 320) = 1;
      *(_WORD *)(a1 + 14) = 120;
      v8 = *(char *)(v4 + 311);
      if ( v8 == 5
        || v8 == 6 && *(_BYTE *)(v4 + 508) == 1
        || v8 == 8 && *(_BYTE *)(v4 + 508) == 1
        || (v9 = 32, v8 == 20) && (v9 = 32, *(_BYTE *)(v4 + 508) == 1) )
      {
        v9 = 8;
      }
      v10 = sub_80026630(*(_WORD *)(a1 + 106), *(_WORD *)(a1 + 110), *(_WORD *)(v4 + 106), *(_WORD *)(v4 + 110) + v9);
      *(_BYTE *)(a1 + 137) = v10;
      v11 = &dword_8005A300[*(unsigned __int8 *)(a1 + 137)];
      *(_DWORD *)(a1 + 112) = *(__int16 *)((char *)dword_8005A300 + ((4 * v10) | 2)) << 9;
      result = *(__int16 *)v11 << 9;
      *(_DWORD *)(a1 + 116) = result;
    }
  }
  return result;
}

