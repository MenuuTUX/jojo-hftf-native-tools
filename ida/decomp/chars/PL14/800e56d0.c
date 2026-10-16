// sub_800E56D0
int __fastcall sub_800E56D0(int a1)
{
  int v2; // $s1
  int v3; // $s2
  int result; // $v0
  int v5; // $v0
  int v6; // $a0
  int v7; // $v1
  bool v8; // dc
  int v9; // $v0
  __int16 v10; // $v1
  __int16 v11; // $v0
  int v12; // $a0
  int v13; // $v0
  int v14; // $v1
  char v15; // $v0
  __int16 v16; // $a0
  __int16 v17; // $v0
  int v18; // $v0
  int v19; // $s1
  int v20; // $v0
  int v21; // $v0
  __int16 v22; // $v0
  __int16 v23; // $v1
  int v24; // $v0
  char v25; // $v0
  __int16 v26; // $v1
  __int16 v27; // $v0
  int v28; // $a0
  int v29; // $v0
  int v30; // $v1
  int v31; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 380);
  result = 1;
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) != 1 )
      return result;
    sub_80026A04(a1);
    result = -1;
    v6 = a1;
    if ( *(char *)(a1 + 77) != -1 )
      return result;
LABEL_42:
    ++*(_BYTE *)(v6 + 5);
    return sub_80025A50(v6, 2u);
  }
  v5 = sub_800E64C4();
  v6 = a1;
  if ( v5 != 0 || (*(_DWORD *)(v2 + 4) & 0xFFFF00) != 0x100 )
    goto LABEL_42;
  if ( *(_BYTE *)(a1 + 313) != 0 || *(__int16 *)(a1 + 110) < 36 )
  {
    ++*(_BYTE *)(a1 + 6);
    sub_8002B450(2, 3);
    *(_BYTE *)(a1 + 50) = 12;
    *(_WORD *)(a1 + 12) = 16;
    *(_BYTE *)(a1 + 248) = 0;
    *(_WORD *)(a1 + 240) = 79;
    *(_WORD *)(a1 + 238) = 79;
    *(_WORD *)(a1 + 30) = 24 * *(char *)(v2 + 310) + 223;
    return sub_800268BC(a1, (int)off_800E8E34);
  }
  else
  {
    result = (unsigned __int8)byte_80066CA2;
    if ( byte_80066CA2 == 0 )
    {
      v7 = *(unsigned __int8 *)(a1 + 7);
      if ( *(_BYTE *)(a1 + 7) != 0 )
      {
        if ( v7 == 1 )
        {
          LOWORD(result) = *(_WORD *)(a1 + 12) - 1;
          *(_WORD *)(a1 + 12) = result;
          result = (__int16)result;
          if ( (__int16)result == -1 )
          {
            sub_80026AFC(a1);
            v10 = dword_800DF028[*(__int16 *)(a1 + 122) + 1];
            v11 = *(_WORD *)((char *)&dword_800DF028[1] + ((4 * *(__int16 *)(a1 + 122)) | 2));
            v12 = *(unsigned __int8 *)(a1 + 8);
            *(_DWORD *)(a1 + 112) = 0;
            *(_DWORD *)(a1 + 116) = 0;
            *(_WORD *)(a1 + 114) = v10;
            *(_WORD *)(a1 + 118) = v11;
            if ( v12 != 0 )
            {
              v13 = *(int *)(a1 + 112) >> 3;
              v14 = *(int *)(a1 + 116) >> 3;
            }
            else
            {
              v13 = *(int *)(a1 + 112) >> 5;
              v14 = *(int *)(a1 + 116) >> 5;
            }
            *(_DWORD *)(a1 + 112) = v13;
            *(_DWORD *)(a1 + 116) = v14;
            *(_WORD *)(a1 + 12) = 18;
            v15 = *(_BYTE *)(a1 + 7);
            *(_WORD *)(a1 + 14) = 1;
            *(_BYTE *)(a1 + 7) = v15 + 1;
            v16 = 8;
            if ( *(_BYTE *)(v3 + 311) != 5 )
              v16 = 64;
            *(_WORD *)(a1 + 126) = v16;
            result = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 0, 6);
            if ( result != 0 )
              *(_DWORD *)(result + 128) = a1;
          }
        }
        else
        {
          if ( v7 == 2 )
          {
            v17 = *(_WORD *)(a1 + 12) - 1;
            *(_WORD *)(a1 + 12) = v17;
            if ( v17 == -1 )
            {
              ++*(_BYTE *)(a1 + 7);
            }
            else
            {
              v18 = *(unsigned __int16 *)(a1 + 14) - 1;
              if ( *(_WORD *)(a1 + 14) == 0 || (*(_WORD *)(a1 + 14) = v18, v18 << 16 == 0) )
              {
                v19 = *(unsigned __int8 *)(a1 + 122);
                v20 = sub_80026630(
                        *(_WORD *)(a1 + 106),
                        *(_WORD *)(a1 + 110),
                        *(_WORD *)(v3 + 106),
                        *(_WORD *)(v3 + 110) + *(_WORD *)(a1 + 126));
                v8 = v19 << 24 == v20 << 24;
                v21 = v19 - v20;
                if ( !v8 )
                {
                  if ( v21 << 24 <= 0 )
                    v22 = *(_WORD *)(a1 + 122) + 6;
                  else
                    v22 = *(_WORD *)(a1 + 122) - 6;
                  *(_WORD *)(a1 + 122) = v22;
                  v23 = *(unsigned __int8 *)(a1 + 122);
                  v24 = *(unsigned __int8 *)(a1 + 11);
                  *(_WORD *)(a1 + 122) = v23;
                  if ( v24 != 0 )
                    v25 = 64;
                  else
                    v25 = -64;
                  *(_WORD *)(a1 + 14) = (unsigned __int8)(v25 - v23);
                  *(_BYTE *)(a1 + 248) = *(_BYTE *)(a1 + 14);
                  *(_WORD *)(a1 + 14) = 0;
                }
                v26 = dword_800DF028[*(__int16 *)(a1 + 122) + 1];
                v27 = *(_WORD *)((char *)&dword_800DF028[1] + ((4 * *(__int16 *)(a1 + 122)) | 2));
                v28 = *(unsigned __int8 *)(a1 + 8);
                *(_DWORD *)(a1 + 116) = 0;
                *(_DWORD *)(a1 + 112) = 0;
                *(_WORD *)(a1 + 114) = v26;
                *(_WORD *)(a1 + 118) = v27;
                if ( v28 != 0 )
                {
                  v29 = *(int *)(a1 + 112) >> 3;
                  v30 = *(int *)(a1 + 116) >> 3;
                }
                else
                {
                  v29 = *(int *)(a1 + 112) >> 4;
                  v30 = *(int *)(a1 + 116) >> 4;
                }
                *(_DWORD *)(a1 + 112) = v29;
                *(_DWORD *)(a1 + 116) = v30;
              }
            }
          }
          result = *(_DWORD *)(a1 + 104) + *(_DWORD *)(a1 + 112);
          v31 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
          *(_DWORD *)(a1 + 104) = result;
          *(_DWORD *)(a1 + 108) = v31;
        }
      }
      else if ( *(_BYTE *)(a1 + 8) != 0 )
      {
        *(_WORD *)(a1 + 238) += 32;
        result = *(unsigned __int16 *)(a1 + 240) + 32;
        v8 = *(unsigned __int16 *)(a1 + 238) < 0x3Fu;
        *(_WORD *)(a1 + 240) = result;
        if ( !v8 )
        {
          *(_WORD *)(a1 + 12) = 2;
          v9 = *(unsigned __int8 *)(a1 + 7);
          *(_WORD *)(a1 + 240) = 63;
          *(_WORD *)(a1 + 238) = 63;
          result = v9 + 1;
          *(_BYTE *)(a1 + 7) = result;
        }
      }
      else
      {
        ++*(_BYTE *)(a1 + 7);
        *(_WORD *)(a1 + 12) = 12;
        return 12;
      }
    }
  }
  return result;
}

