// sub_80029F70
char *__fastcall sub_80029F70(int a1)
{
  int v2; // $a0
  int v3; // $a3
  int v4; // $a0
  __int16 v5; // $v1
  int v6; // $a0
  int v7; // $v0
  int v8; // $a2
  unsigned int v9; // $a1
  signed int v10; // $a2
  signed int v11; // $a0
  int v12; // $v0
  int v13; // $a1
  int v14; // $v1
  BOOL v15; // $v0
  signed int v16; // $a1
  int v17; // $v0
  BOOL v18; // $v1
  int v19; // $a1
  int v20; // $v1
  char *result; // $v0

  v2 = 0;
  v3 = 0;
  if ( word_8005AFEC == 0 )
  {
    if ( byte_8008EBC9 != 0 )
      goto LABEL_31;
    if ( byte_800CDF54 == 1 )
      v2 = (unsigned __int16)word_800CDDBE;
    if ( byte_800CDF55 == 1 && byte_800CD46C == 1 && (__int16)v2 < word_800CD2D6 )
      v2 = (unsigned __int16)word_800CD2D6;
    if ( byte_800CE2E4 == 1 && (__int16)v2 < word_800CE14E )
      v2 = (unsigned __int16)word_800CE14E;
    if ( byte_800CE2E5 == 1 && byte_800CD7FC == 1 && (__int16)v2 < word_800CD666 )
      v2 = (unsigned __int16)word_800CD666;
    *(_DWORD *)(a1 + 20) = byte_8006D2D1 == 31 ? 20709376 : 0;
    if ( word_8005AFFA != 0 )
      goto LABEL_31;
    if ( (__int16)v2 < 65 )
    {
      v5 = *(_WORD *)(a1 + 132);
      if ( v5 < 65 )
      {
        *(_WORD *)(a1 + 132) = 0;
LABEL_31:
        if ( byte_8008EBC8 != 0 )
          goto LABEL_100;
        if ( byte_800CDF54 == 0 || word_8005AFEA == 2 )
        {
          v7 = 0x800000;
          if ( word_8005AFE6 == 0 )
            v7 = 12582912;
          v6 = *(_DWORD *)(a1 + 16) + v7;
        }
        else
        {
          v6 = dword_800CDDB8;
          v3 = 1;
        }
        v8 = v6;
        if ( byte_800CD46C != 0 && word_8005AFEA != 2 )
        {
          if ( v3 != 0 )
          {
            if ( dword_800CD2D0 >= v6 )
              v6 = dword_800CD2D0;
            else
              v8 = dword_800CD2D0;
          }
          else
          {
            v6 = dword_800CD2D0;
            v3 = 1;
            v8 = dword_800CD2D0;
          }
        }
        if ( byte_800CE2E4 != 0 && word_8005AFEA != 1 )
        {
          if ( v3 != 0 )
          {
            if ( dword_800CE148 >= v8 )
            {
              if ( v6 < dword_800CE148 )
                v6 = dword_800CE148;
            }
            else
            {
              v8 = dword_800CE148;
            }
          }
          else
          {
            v6 = dword_800CE148;
            v3 = 1;
            v8 = dword_800CE148;
          }
        }
        if ( byte_800CD7FC != 0 && word_8005AFEA != 1 )
        {
          if ( v3 != 0 )
          {
            if ( dword_800CD660 >= v8 )
            {
              if ( v6 < dword_800CD660 )
                v6 = dword_800CD660;
            }
            else
            {
              v8 = dword_800CD660;
            }
          }
          else
          {
            v6 = dword_800CD660;
            v3 = 1;
            v8 = dword_800CD660;
          }
        }
        if ( word_8005AFF4 != 0 && word_8005AFF6 == 0 && word_8005AFE6 == 0 )
        {
          if ( word_8005AFF8 != 0 )
          {
            if ( word_8005AFF8 == 1 )
            {
              v6 = dword_800CE148;
              v8 = dword_800CE148;
            }
            else
            {
              v6 = *(_DWORD *)(a1 + 16) + 12582912;
              v8 = v6;
            }
          }
          else
          {
            v6 = dword_800CDDB8;
            v8 = dword_800CDDB8;
          }
        }
        v9 = *(_DWORD *)(a1 + 16) & 0xFFFF0000;
        v10 = (v8 - v9) & 0xFFFF0000;
        v11 = (v6 - v9) & 0xFFFF0000;
        goto LABEL_77;
      }
      v4 = (__int16)(v5 - 64) >> 2;
      *(_WORD *)(a1 + 132) = v5 - v4;
    }
    else
    {
      *(_WORD *)(a1 + 132) = v2;
      v4 = (v2 - 64) << 16 >> 18;
    }
    if ( *(_WORD *)(a1 + 70) == 48 )
    {
      if ( (__int16)v4 >= 30 )
        LOWORD(v4) = 29;
    }
    else if ( (__int16)v4 >= 14 )
    {
      LOWORD(v4) = 13;
    }
    *(_WORD *)(a1 + 22) += v4;
    goto LABEL_31;
  }
  v3 = 1;
  v10 = 12582912;
  if ( word_8005AFE6 != 0 )
    v10 = 0x800000;
  v11 = v10;
  if ( dword_8005AFF0 > 0 )
  {
    v11 = *(_DWORD *)(a1 + 140) + dword_8005AFF0;
LABEL_76:
    v10 = v11;
LABEL_77:
    v12 = v3;
    goto LABEL_78;
  }
  v12 = 1;
  if ( dword_8005AFF0 < 0 )
  {
    v11 = *(_DWORD *)(a1 + 136) + dword_8005AFF0;
    goto LABEL_76;
  }
LABEL_78:
  if ( v12 == 0 || word_8005AFE2 != 0 )
    goto LABEL_100;
  v13 = *(_DWORD *)(a1 + 136);
  if ( v13 < v10 )
  {
    v19 = *(_DWORD *)(a1 + 140);
    if ( v19 >= v11 )
      goto LABEL_100;
    sub_8002A6F4(v11, v19);
    v14 = dword_800549E0[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    v15 = *(_DWORD *)(a1 + 16) < v14;
LABEL_98:
    if ( v15 )
      goto LABEL_100;
    goto LABEL_99;
  }
  if ( v13 >= v11 )
  {
    if ( v10 >= v11 )
      sub_8002A6F4(v11, v13);
    else
      sub_8002A6F4(v10, v13);
    v14 = dword_800549DC[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    v15 = v14 < *(_DWORD *)(a1 + 16);
    goto LABEL_98;
  }
  if ( *(_DWORD *)(a1 + 140) >= v11 )
  {
    sub_8002A6F4(v10, v13);
    v14 = dword_800549DC[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    v15 = v14 < *(_DWORD *)(a1 + 16);
    goto LABEL_98;
  }
  v16 = (((v11 - v10) >> 1) + v10) & 0xFFFF0000;
  if ( v16 <= 12582911 )
  {
    v14 = dword_800549DC[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    if ( v14 < *(_DWORD *)(a1 + 16) )
    {
      sub_8002A830(v16);
      v17 = dword_800549DC[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
      v18 = v17 < *(_DWORD *)(a1 + 16);
      goto LABEL_93;
    }
LABEL_99:
    *(_DWORD *)(a1 + 16) = v14;
    goto LABEL_100;
  }
  if ( v16 > 12582912 )
  {
    v14 = dword_800549E0[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    if ( *(_DWORD *)(a1 + 16) >= v14 )
      goto LABEL_99;
    sub_8002A7B8(v16);
    v17 = dword_800549E0[2 * (unsigned __int8)byte_800549A8[(unsigned __int8)byte_8006D2D1]];
    v18 = *(_DWORD *)(a1 + 16) < v17;
LABEL_93:
    if ( !v18 )
      *(_DWORD *)(a1 + 16) = v17;
  }
LABEL_100:
  *(_DWORD *)(a1 + 116) = *(_DWORD *)(a1 + 16);
  v20 = (unsigned __int16)word_8005AFE8;
  *(_DWORD *)(a1 + 120) = *(_DWORD *)(a1 + 20);
  result = byte_80066D70;
  *(_DWORD *)byte_80066DE4 = dword_80066D80;
  *(_DWORD *)byte_80066DE8 = dword_80066D84;
  if ( v20 != 0 )
    return (char *)sub_8002A8A8();
  return result;
}

