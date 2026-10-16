// sub_8001277C
int __fastcall sub_8001277C(_BYTE *a1, unsigned int a2, char a3, int a4)
{
  int v4; // $t0
  int v5; // $v1
  char v6; // $v1
  char v7; // $v0
  char v8; // $v0
  char v9; // $v0
  char *v10; // $v1
  int result; // $v0
  char *v12; // $a2
  int v13; // $v0
  bool v14; // dc
  __int16 *v15; // $a1
  __int16 v16; // $a0
  unsigned int v17; // $v1
  __int16 v18; // $v0
  char *v19; // $a2
  int v20; // $v0
  __int16 *v21; // $a1
  __int16 v22; // $a0
  unsigned int v23; // $v1
  __int16 v24; // $v0
  char *v25; // $a0
  int v26; // $v0
  __int16 *v27; // $v1

  v4 = 0;
  v5 = (unsigned __int8)a1[6];
  if ( v5 == 2 )
  {
    byte_80073D00 = a0123456789abcd_1[(int)(a2 & 0xF0) >> 4];
    v7 = a0123456789abcd_1[a2 & 0xF];
    byte_80073D02 = 0;
    byte_80073D01 = v7;
  }
  else if ( (unsigned __int8)a1[6] >= 3u )
  {
    if ( v5 == 4 )
    {
      byte_80073D00 = a0123456789abcd_1[(int)(a2 & 0xF000) >> 12];
      byte_80073D01 = a0123456789abcd_1[(int)(a2 & 0xF00) >> 8];
      byte_80073D02 = a0123456789abcd_1[(int)(a2 & 0xF0) >> 4];
      v8 = a0123456789abcd_1[a2 & 0xF];
      byte_80073D04 = 0;
      byte_80073D03 = v8;
    }
    else if ( v5 == 8 )
    {
      byte_80073D00 = a0123456789abcd_1[a2 >> 28];
      byte_80073D01 = a0123456789abcd_1[HIBYTE(a2) & 0xF];
      byte_80073D02 = a0123456789abcd_1[(a2 >> 20) & 0xF];
      byte_80073D03 = a0123456789abcd_1[HIWORD(a2) & 0xF];
      byte_80073D04 = a0123456789abcd_1[(int)(a2 & 0xF000) >> 12];
      byte_80073D05 = a0123456789abcd_1[(int)(a2 & 0xF00) >> 8];
      byte_80073D06 = a0123456789abcd_1[(int)(a2 & 0xF0) >> 4];
      v9 = a0123456789abcd_1[a2 & 0xF];
      byte_80073D08 = 0;
      byte_80073D07 = v9;
    }
  }
  else if ( v5 == 1 )
  {
    v6 = a0123456789abcd_1[a2 & 0xF];
    byte_80073D01 = 0;
    byte_80073D00 = v6;
  }
  if ( a1[7] != 0 )
  {
    v10 = &byte_80073D00;
    if ( byte_80073D00 == 48 )
    {
      do
      {
        if ( v4 != (unsigned __int8)a1[6] - 1 )
          *v10 = 32;
        ++v10;
        ++v4;
      }
      while ( *v10 == 48 );
    }
  }
  if ( a3 != 0 )
  {
    if ( a3 == 1 )
    {
      byte_80073EA0[8 * *(unsigned __int8 *)(a4 + 61)] = *(_BYTE *)(a4 + 66);
      byte_80073EA0[8 * *(unsigned __int8 *)(a4 + 61) + 3] = a1[4];
      *(_WORD *)&byte_80073EA0[8 * *(unsigned __int8 *)(a4 + 61) + 4] = *(_WORD *)(a4 + 36);
      *(_WORD *)&byte_80073EA0[8 * *(unsigned __int8 *)(a4 + 61) + 6] = *(_WORD *)(a4 + 38);
      result = (unsigned __int8)byte_80073D00;
      if ( byte_80073D00 != 0 )
      {
        v19 = &byte_80073D00;
        do
        {
          v20 = *(unsigned __int8 *)(a4 + 66);
          v14 = v20 == 111;
          result = 2 * v20;
          if ( v14 )
            break;
          *(__int16 *)((char *)word_80074210 + result) = (unsigned __int8)*v19;
          v21 = &word_80074210[*(unsigned __int8 *)(a4 + 66)];
          v22 = *v21;
          v23 = (unsigned __int16)*v21;
          if ( v23 != 32 )
          {
            v24 = v22 + 144;
            if ( v23 >= 0x31 )
            {
              v24 = v22 + 192;
              if ( v23 >= 0x41 )
                v24 = v22 + 240;
            }
            *v21 = v24;
          }
          ++v19;
          ++*(_BYTE *)(a4 + 66);
          result = (unsigned __int8)*v19;
        }
        while ( *v19 != 0 );
      }
    }
    else
    {
      result = 3;
      if ( a3 == 3 )
      {
        byte_80073FB0[8 * *(unsigned __int8 *)(a4 + 63)] = *(_BYTE *)(a4 + 68);
        byte_80073FB0[8 * *(unsigned __int8 *)(a4 + 63) + 3] = a1[4];
        *(_WORD *)&byte_80073FB0[8 * *(unsigned __int8 *)(a4 + 63) + 4] = *(_WORD *)(a4 + 36);
        *(_WORD *)&byte_80073FB0[8 * *(unsigned __int8 *)(a4 + 63) + 6] = *(_WORD *)(a4 + 38);
        result = (unsigned __int8)byte_80073D00;
        if ( byte_80073D00 != 0 )
        {
          v25 = &byte_80073D00;
          do
          {
            v26 = *(unsigned __int8 *)(a4 + 68);
            v14 = v26 == 111;
            result = 2 * v26;
            if ( v14 )
              break;
            *(__int16 *)((char *)word_80074300 + result) = (unsigned __int8)*v25;
            v27 = &word_80074300[*(unsigned __int8 *)(a4 + 68)];
            if ( *v27 != 32 )
              *v27 = *((_WORD *)dword_800540E0 + (unsigned __int16)((unsigned __int8)*v25 - 33));
            ++v25;
            ++*(_BYTE *)(a4 + 68);
            result = (unsigned __int8)*v25;
          }
          while ( *v25 != 0 );
        }
      }
    }
  }
  else
  {
    byte_80073D10[8 * *(unsigned __int8 *)(a4 + 60)] = *(_BYTE *)(a4 + 64);
    byte_80073D10[8 * *(unsigned __int8 *)(a4 + 60) + 3] = a1[4];
    *(_WORD *)&byte_80073D10[8 * *(unsigned __int8 *)(a4 + 60) + 4] = *(_WORD *)(a4 + 36);
    *(_WORD *)&byte_80073D10[8 * *(unsigned __int8 *)(a4 + 60) + 6] = *(_WORD *)(a4 + 38);
    result = (unsigned __int8)byte_80073D00;
    if ( byte_80073D00 != 0 )
    {
      v12 = &byte_80073D00;
      do
      {
        v13 = *(unsigned __int16 *)(a4 + 64);
        v14 = v13 == 198;
        result = 2 * v13;
        if ( v14 )
          break;
        *(__int16 *)((char *)word_80074080 + result) = (unsigned __int8)*v12;
        v15 = &word_80074080[*(unsigned __int16 *)(a4 + 64)];
        v16 = *v15;
        v17 = (unsigned __int16)*v15;
        if ( v17 != 32 )
        {
          v18 = v16 + 16;
          if ( v17 >= 0x31 )
          {
            v18 = v16 + 32;
            if ( v17 >= 0x41 )
              v18 = v16 + 48;
          }
          *v15 = v18;
        }
        ++v12;
        ++*(_WORD *)(a4 + 64);
        result = (unsigned __int8)*v12;
      }
      while ( *v12 != 0 );
    }
  }
  return result;
}

