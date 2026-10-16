// sub_80032554
int __fastcall sub_80032554(int a1)
{
  int v2; // $s0
  char v3; // $v1
  int v4; // $a2
  int v5; // $a1
  int v6; // $v1
  int *v7; // $v0
  int v8; // $a1
  int result; // $v0
  __int16 v10; // $v1
  int v11; // $a2
  int v12; // $v1
  int v13; // $a0
  int v14; // $v0
  int v15; // $v1
  int v16; // $s0
  int v17; // $v1
  int v18; // $v1
  int *v19; // $v0
  _BYTE *v20; // $v1
  char *v21; // $v1
  char v22; // $v0
  __int16 v23; // $v1
  char v24; // $v0
  char v25; // $v0
  int v26; // $v1
  __int16 v27; // $v0
  char v28; // $v1
  __int16 v29; // $a0
  __int16 v30; // $v1
  int v31; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 3) == 0 )
  {
    v3 = *(_BYTE *)(a1 + 5);
    if ( v3 == 0 )
    {
      v4 = 0;
      *(_BYTE *)(a1 + 5) = 1;
      *(_BYTE *)(a1 + 176) = -110;
      *(_BYTE *)(a1 + 184) = -96;
      *(_BYTE *)(a1 + 50) = 24;
      *(_WORD *)(a1 + 30) = 0;
      *(_BYTE *)(a1 + 29) = 0;
      *(_WORD *)(a1 + 240) = 63;
      *(_WORD *)(a1 + 238) = 63;
      v5 = 0;
      do
      {
        v6 = v5;
        v7 = &dword_8005BA90[3 * *(unsigned __int8 *)(a1 + 4) + v5];
        v8 = a1 + 2 * v5;
        *(_WORD *)(v8 + 208) = *(_WORD *)v7;
        ++v4;
        *(_WORD *)(v8 + 216) = HIWORD(dword_8005BA90[3 * *(unsigned __int8 *)(a1 + 4) + v6]);
        v5 = (unsigned __int16)v4;
      }
      while ( (unsigned __int16)v4 < 3u );
      *(_BYTE *)(a1 + 233) = 64;
      *(_BYTE *)(a1 + 229) = 64;
      *(_BYTE *)(a1 + 225) = 64;
      *(_BYTE *)(a1 + 232) = 64;
      *(_BYTE *)(a1 + 228) = 64;
      *(_BYTE *)(a1 + 224) = 64;
      *(_BYTE *)(a1 + 234) = -1;
      *(_BYTE *)(a1 + 230) = -1;
      *(_BYTE *)(a1 + 226) = -1;
      *(_BYTE *)(a1 + 1) = 1;
      *(_WORD *)(a1 + 106) = 192;
      *(_WORD *)(a1 + 12) = 0;
      *(_WORD *)(a1 + 110) = 120;
      return sub_800258F0(a1, 1u);
    }
    if ( v3 == 1 )
    {
      v10 = *(_WORD *)(a1 + 12) + 1;
      *(_WORD *)(a1 + 12) = v10;
      if ( v10 < 8 )
      {
        result = v10 & 1;
        v11 = 0;
        if ( (v10 & 1) != 0 )
        {
          *(_BYTE *)(a1 + 1) = 0;
        }
        else
        {
          *(_BYTE *)(a1 + 1) = 1;
          v12 = 0;
          do
          {
            v13 = a1 + 2 * v12;
            *(_WORD *)(v13 + 208) = dword_8005BA90[60 * (*(__int16 *)(a1 + 12) >> 1)
                                                 + 3 * *(unsigned __int8 *)(a1 + 4)
                                                 + v12];
            ++v11;
            *(_WORD *)(v13 + 216) = HIWORD(dword_8005BA90[60 * (*(__int16 *)(a1 + 12) >> 1)
                                                        + 3 * *(unsigned __int8 *)(a1 + 4)
                                                        + v12]);
            result = (unsigned __int16)v11 < 3u;
            v12 = (unsigned __int16)v11;
          }
          while ( (unsigned __int16)v11 < 3u );
        }
        return result;
      }
      v14 = *(unsigned __int8 *)(a1 + 5);
      *(_BYTE *)(a1 + 1) = 0;
LABEL_38:
      result = v14 + 1;
      *(_BYTE *)(a1 + 5) = result;
      return result;
    }
LABEL_40:
    sub_80025A50(a1, 1u);
    return sub_80025724(a1);
  }
  v15 = *(unsigned __int8 *)(a1 + 5);
  if ( *(_BYTE *)(a1 + 5) == 0 )
  {
    v16 = *(_DWORD *)(a1 + 128);
    v17 = *(unsigned __int8 *)(a1 + 3);
    ++*(_BYTE *)(a1 + 5);
    *(_BYTE *)(a1 + 11) = *(_BYTE *)(v16 + 11);
    if ( v17 == 1 )
    {
      *(_WORD *)(a1 + 12) = 30;
      *(_WORD *)(a1 + 14) = 2;
      v18 = *(unsigned __int8 *)(a1 + 4);
      v19 = dword_8005BE50;
    }
    else
    {
      *(_WORD *)(a1 + 12) = 16;
      *(_WORD *)(a1 + 14) = 2;
      v18 = *(unsigned __int8 *)(a1 + 4);
      v19 = dword_8005BE60;
    }
    v20 = (char *)v19 + 2 * v18;
    LOBYTE(v19) = *v20;
    v21 = v20 + 1;
    if ( *(_BYTE *)(a1 + 11) != 0 )
      LOWORD(v19) = (char)v19;
    else
      v19 = (int *)-(char)v19;
    *(_WORD *)(a1 + 114) = (_WORD)v19;
    v22 = *v21;
    v23 = *(_WORD *)(a1 + 114);
    *(_WORD *)(a1 + 118) = v22;
    *(_WORD *)(a1 + 106) = *(_WORD *)(v16 + 106) + v23;
    *(_WORD *)(a1 + 110) = *(_WORD *)(v16 + 110) + *(_WORD *)(a1 + 118);
    *(_BYTE *)(a1 + 50) = *(_BYTE *)(v16 + 50) - 1;
    v24 = *(_BYTE *)(v16 + 19);
    *(_BYTE *)(a1 + 29) = 1;
    *(_BYTE *)(a1 + 184) = 0;
    *(_BYTE *)(a1 + 19) = v24;
    *(_WORD *)(a1 + 238) = 127 - (sub_80025BF8() & 0xF);
    v25 = sub_80025BF8();
    v26 = *(unsigned __int8 *)(a1 + 3);
    *(_BYTE *)(a1 + 232) = 0x80;
    *(_BYTE *)(a1 + 228) = 0x80;
    *(_BYTE *)(a1 + 224) = 0x80;
    *(_BYTE *)(a1 + 177) = 4;
    *(_BYTE *)(a1 + 176) = -124;
    *(_WORD *)(a1 + 240) = 127 - (v25 & 0xF);
    *(_BYTE *)(a1 + 1) = 1;
    if ( v26 == 1 )
    {
      sub_800268BC(a1, dword_800CC9F0);
      v27 = 389;
    }
    else
    {
      sub_800268BC(a1, dword_800CC9F8);
      v27 = 388;
    }
    *(_WORD *)(a1 + 30) = v27;
    *(_WORD *)(a1 + 40) += sub_80025BF8() & 3;
    return sub_800258F0(a1, 1u);
  }
  result = 2;
  if ( v15 != 1 )
  {
    if ( v15 != 2 )
      return result;
    goto LABEL_40;
  }
  result = sub_800BB784(*(_DWORD *)(a1 + 128));
  if ( result != 0 )
    return result;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106) + *(_WORD *)(a1 + 114);
  *(_WORD *)(a1 + 110) = *(_WORD *)(v2 + 110) + *(_WORD *)(a1 + 118);
  v28 = *(_BYTE *)(a1 + 4);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50) - 1;
  *(_BYTE *)(a1 + 184) = (byte_80066C60 & 1 ^ v28 & 1) << 7;
  sub_80026A04(a1);
  if ( *(_BYTE *)(v2 + 314) != 0 && *(_BYTE *)(v2 + 517) == 0
    || *(unsigned __int8 *)(a1 + 24) != (unsigned __int8)byte_80066CC5 )
  {
LABEL_37:
    v14 = *(unsigned __int8 *)(a1 + 5);
    goto LABEL_38;
  }
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    result = *(char *)(a1 + 77);
    if ( *(_BYTE *)(a1 + 77) == 0 )
      return result;
    goto LABEL_37;
  }
  if ( *(_BYTE *)(v2 + 6) != 1 || (result = *(unsigned __int8 *)(a1 + 3), *(unsigned __int8 *)(v2 + 331) != result) )
  {
    v29 = *(_WORD *)(a1 + 14);
    v30 = *(_WORD *)(a1 + 240);
    *(_WORD *)(a1 + 238) -= v29;
    v31 = *(unsigned __int16 *)(a1 + 12) - 1;
    *(_WORD *)(a1 + 12) = v31;
    result = v31 << 16;
    *(_WORD *)(a1 + 240) = v30 - v29;
    if ( result == 0 )
    {
      if ( *(_BYTE *)(a1 + 3) == 1 )
      {
        ++*(_BYTE *)(a1 + 6);
        return sub_800268BC(a1, dword_800CC9F4);
      }
      goto LABEL_37;
    }
  }
  return result;
}

