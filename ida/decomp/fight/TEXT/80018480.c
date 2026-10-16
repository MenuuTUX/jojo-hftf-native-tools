// sub_80018480
int __fastcall sub_80018480(int a1)
{
  int v2; // $v1
  int result; // $v0
  __int16 *v4; // $v0
  int v5; // $v1
  __int16 v6; // $a0
  int v7; // $v1
  __int16 *v8; // $v1
  int v9; // $v0
  __int16 v10; // $a0
  int v11; // $a0
  int v12; // $v0
  int v13; // $a0
  int v14; // $a1
  int v15; // $a2
  int *v16; // $v0
  char v17; // $v1
  int v18; // $a0
  int v19; // $a0
  int *v20; // $v0
  int v21; // $t0
  int v22; // $a0
  int *v23; // $v0
  int v24; // $t0
  int v25; // $a0
  int v26; // $v1
  int v27; // $v1
  char v28; // $v1
  int v29; // $a0
  int v30; // $v1
  int v31; // $v1
  int v32; // $v0
  int v33; // $a0
  int v34; // $a0
  int v35; // $v0
  int v36; // $v0
  int v37; // $v0
  int v38; // $a0
  int v39; // $v1
  unsigned int v40; // $a0
  int v41; // $v1

  if ( (*(_DWORD *)(a1 + 84) & 1) != 0 )
  {
    v2 = *(unsigned __int8 *)(a1 + 123);
    result = *(unsigned __int8 *)(a1 + 130) << 11;
    *(_DWORD *)(a1 + 80) = (char *)p + result;
    if ( v2 != 0 )
    {
      v4 = *(__int16 **)(a1 + 76);
      v5 = *(unsigned __int8 *)(a1 + 122);
      *(_BYTE *)(a1 + 123) = 0;
      v6 = *v4;
      v4 += 2;
      *(_WORD *)(a1 + 2 * v5 + 90) = v6;
      *(_DWORD *)(a1 + 76) = v4;
      v7 = *(_DWORD *)v4;
      result = (int)(v4 + 2);
      *(_DWORD *)(a1 + 76) = result;
      *(_DWORD *)(a1 + 28) = v7;
    }
    return result;
  }
  if ( *(_BYTE *)(a1 + 123) != 0 )
  {
    v8 = *(__int16 **)(a1 + 76);
    v9 = *(unsigned __int8 *)(a1 + 122);
    *(_BYTE *)(a1 + 123) = 0;
    v10 = *v8;
    v8 += 2;
    *(_WORD *)(a1 + 2 * v9 + 90) = v10;
    *(_DWORD *)(a1 + 76) = v8;
    v11 = *(_DWORD *)v8;
    v12 = *(unsigned __int8 *)(a1 + 122);
    *(_DWORD *)(a1 + 76) = v8 + 2;
    *(_DWORD *)(a1 + 28) = v11;
    v13 = a1 + 2 * v12;
    v14 = *(unsigned __int16 *)(v13 + 90);
    v15 = v14 & 0xF00;
    if ( v15 == 512 )
    {
      v17 = *(_BYTE *)(a1 + 130) + 1;
      *(_DWORD *)(a1 + 80) = &p[512 * *(unsigned __int8 *)(a1 + 130)];
      v18 = *(unsigned __int8 *)(a1 + 128);
      *(_BYTE *)(a1 + 130) = v17 & 7;
      *(_WORD *)(a1 + 56 * v18 + 132) = 512;
      v19 = a1 + 56 * *(unsigned __int8 *)(a1 + 128);
      v20 = &dword_80059610[7 * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                          + 7 * *(char *)(a1 + 125)];
      v21 = v20[1];
      *(_DWORD *)(v19 + 140) = *v20;
      *(_DWORD *)(v19 + 144) = v21;
      *(_WORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 148) = dword_80059610[7
                                                                                * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                                                                                + 2
                                                                                + 7 * *(char *)(a1 + 125)];
      *(_WORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 150) = HIWORD(dword_80059610[7
                                                                                       * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                                                                                       + 2
                                                                                       + 7 * *(char *)(a1 + 125)]);
      *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 156) = dword_80059610[7
                                                                                 * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                                                                                 + 3
                                                                                 + 7 * *(char *)(a1 + 125)];
      *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 152) = 0;
      v22 = a1 + 56 * *(unsigned __int8 *)(a1 + 128);
      v23 = &dword_80059610[7 * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                          + 7 * *(char *)(a1 + 125)];
      v24 = v23[5];
      *(_DWORD *)(v22 + 160) = v23[4];
      *(_DWORD *)(v22 + 164) = v24;
      *(_WORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 168) = dword_80059610[7
                                                                                * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                                                                                + 6
                                                                                + 7 * *(char *)(a1 + 125)];
      *(_WORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 170) = HIWORD(dword_80059610[7
                                                                                       * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                                                                                       + 6
                                                                                       + 7 * *(char *)(a1 + 125)]);
      *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 136) = *(_DWORD *)(a1 + 28);
      dword_80079728[*(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90) + *(char *)(a1 + 125)] = *(_DWORD *)(a1 + 28);
      *(_BYTE *)(a1 + 52) = 1;
      v25 = *(unsigned __int8 *)(a1 + 130);
      v26 = *(unsigned __int8 *)(a1 + 131);
      result = *(unsigned __int8 *)(a1 + 128) + 1;
      *(_BYTE *)(a1 + 128) = result;
      if ( v25 != v26 )
        return result;
      return sub_80018E38(a1);
    }
    result = 256;
    if ( (v14 & 0xF00u) < 0x201 )
    {
      if ( v15 != 256 )
        return result;
      v16 = (int *)&(&off_80059580[(unsigned __int8)*(_WORD *)(v13 + 90)])[*(char *)(a1 + 124)];
LABEL_23:
      result = *v16;
      *(_DWORD *)(a1 + 80) = result;
      return result;
    }
    result = 2048;
    if ( v15 != 1024 )
    {
      if ( v15 == 2048 )
      {
        v40 = (unsigned int)(&(&off_800598E8)[(unsigned __int8)*(_WORD *)(v13 + 90)])[*(char *)(a1 + 127)];
        if ( (v40 & 0x8000000) != 0 )
          *(_DWORD *)(a1 + 80) = dword_80079618[(unsigned __int8)v40] + dword_800796A0[(unsigned __int8)v40];
        else
          *(_DWORD *)(a1 + 80) = v40;
        dword_80079618[*(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90) + *(char *)(a1 + 127)] = *(_DWORD *)(a1 + 80);
        result = (int)&dword_800796A0[*(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                                    + *(char *)(a1 + 127)];
        *(_DWORD *)result = (*(_DWORD *)(a1 + 28) + 3) & 0xFFFFFFFC;
      }
      return result;
    }
    v27 = v14 & 0xF000;
    if ( v27 == 12288 )
    {
      *(_WORD *)(v13 + 90) = v14 | 0x100;
      result = (int)*(&off_80059970
                    + 5 * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                    + 5 * *(char *)(a1 + 126)
                    + 3);
      *(_DWORD *)(a1 + 80) = result;
      return result;
    }
    if ( (v14 & 0xF000u) >= 0x3001 )
    {
      result = v14 | 0x100;
      if ( v27 == 0x4000 )
      {
        *(_WORD *)(v13 + 90) = result;
        result = (int)*(&off_80059970
                      + 5 * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                      + 5 * *(char *)(a1 + 126)
                      + 1);
        *(_DWORD *)(a1 + 80) = result;
      }
    }
    else
    {
      result = 0x2000;
      if ( v27 == 4096 )
      {
        *(_WORD *)(v13 + 90) = v14 | 0x100;
        v16 = (int *)(&off_80059970
                    + 5 * *(unsigned __int8 *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90)
                    + 5 * *(char *)(a1 + 126));
        goto LABEL_23;
      }
      if ( v27 == 0x2000 )
      {
        v28 = *(_BYTE *)(a1 + 130) + 1;
        *(_DWORD *)(a1 + 80) = &p[512 * *(unsigned __int8 *)(a1 + 130)];
        v29 = *(unsigned __int8 *)(a1 + 128);
        *(_BYTE *)(a1 + 130) = v28 & 7;
        *(_WORD *)(a1 + 56 * v29 + 132) = 1024;
        *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 172) = *(&off_80059970
                                                                      + 5
                                                                      * *(unsigned __int8 *)(a1
                                                                                           + 2
                                                                                           * *(unsigned __int8 *)(a1 + 122)
                                                                                           + 90)
                                                                      + 5 * *(char *)(a1 + 126));
        *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 176) = *(&off_80059970
                                                                      + 5
                                                                      * *(unsigned __int8 *)(a1
                                                                                           + 2
                                                                                           * *(unsigned __int8 *)(a1 + 122)
                                                                                           + 90)
                                                                      + 5 * *(char *)(a1 + 126)
                                                                      + 1);
        *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 180) = *(&off_80059970
                                                                      + 5
                                                                      * *(unsigned __int8 *)(a1
                                                                                           + 2
                                                                                           * *(unsigned __int8 *)(a1 + 122)
                                                                                           + 90)
                                                                      + 5 * *(char *)(a1 + 126)
                                                                      + 2);
        *(_BYTE *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 184) = *((_BYTE *)&off_80059970
                                                                     + 20
                                                                     * *(unsigned __int8 *)(a1
                                                                                          + 2
                                                                                          * *(unsigned __int8 *)(a1 + 122)
                                                                                          + 90)
                                                                     + 20 * *(char *)(a1 + 126)
                                                                     + 16);
        *(_DWORD *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 136) = *(_DWORD *)(a1 + 28);
        SpuSetTransferMode(0);
        v30 = a1 + 56 * *(unsigned __int8 *)(a1 + 128);
        if ( *(_BYTE *)(a1 + *(unsigned __int8 *)(v30 + 184) + 1028) != 0 )
          sub_80041F10(*(unsigned __int8 *)(v30 + 184));
        v31 = *(unsigned __int8 *)(a1 + 128);
        v32 = a1 + 56 * v31;
        v33 = *(_DWORD *)(v32 + 172);
        if ( v33 != 0 )
        {
          byte_8008A000[*(unsigned __int8 *)(a1 + 56 * *(unsigned __int8 *)(a1 + 128) + 184)] = SsVabOpenHeadSticky(
                                                                                                  v33,
                                                                                                  *(unsigned __int8 *)(v32 + 184),
                                                                                                  *(_DWORD *)(v32 + 180));
          v34 = *(unsigned __int8 *)(a1 + 128);
          if ( byte_8008A000[*(unsigned __int8 *)(a1 + 56 * v34 + 184)] == -1 )
          {
            v35 = 8 * v34;
            do
            {
              sub_80041F10(*(unsigned __int8 *)(a1 + 8 * (v35 - v34) + 184));
              v36 = a1 + 56 * *(unsigned __int8 *)(a1 + 128);
              byte_8008A000[*(unsigned __int8 *)(v36 + 184)] = SsVabOpenHeadSticky(
                                                                 *(_DWORD *)(v36 + 172),
                                                                 *(unsigned __int8 *)(v36 + 184),
                                                                 *(_DWORD *)(v36 + 180));
              v34 = *(unsigned __int8 *)(a1 + 128);
              v35 = 8 * v34;
            }
            while ( byte_8008A000[*(unsigned __int8 *)(a1 + 56 * v34 + 184)] == -1 );
          }
          v31 = *(unsigned __int8 *)(a1 + 128);
        }
        *(_BYTE *)(a1 + *(unsigned __int8 *)(a1 + 56 * v31 + 184) + 1028) = 1;
        v37 = *(unsigned __int8 *)(a1 + 128);
        v38 = *(unsigned __int8 *)(a1 + 130);
        *(_BYTE *)(a1 + 52) = 1;
        v39 = *(unsigned __int8 *)(a1 + 131);
        result = v37 + 1;
        *(_BYTE *)(a1 + 128) = result;
        if ( v38 == v39 )
          return sub_80018E38(a1);
      }
    }
  }
  else
  {
    if ( (*(_WORD *)(a1 + 2 * *(unsigned __int8 *)(a1 + 122) + 90) & 0x900) != 0 )
    {
      result = *(_DWORD *)(a1 + 80) + 2048;
      *(_DWORD *)(a1 + 80) = result;
      return result;
    }
    result = *(unsigned __int8 *)(a1 + 131);
    v41 = (*(_BYTE *)(a1 + 130) + 1) & 7;
    *(_DWORD *)(a1 + 80) = &p[512 * *(unsigned __int8 *)(a1 + 130)];
    *(_BYTE *)(a1 + 130) = v41;
    if ( v41 == result )
      return sub_80018E38(a1);
  }
  return result;
}

