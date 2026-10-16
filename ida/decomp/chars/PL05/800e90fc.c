// sub_800E90FC
int __fastcall sub_800E90FC(int a1)
{
  int v2; // $s0
  int result; // $v0
  int j; // $s1
  __int16 v5; // $v1
  int v6; // $s1
  __int16 v7; // $v1
  int v8; // $v0
  __int16 v9; // $v1
  int v10; // $s1
  __int16 v11; // $v1
  int v12; // $s4
  int *v13; // $s3
  __int16 v14; // $v1
  int v15; // $v1
  int i; // $s1
  int v17; // $v0
  int v18; // $s1
  int v19; // $s4
  int *v20; // $s3
  __int16 v21; // $v1
  int v22; // $v1
  int v23; // $s3
  int *v24; // $s1
  __int16 v25; // $v1
  __int16 v26; // $v1
  int v27; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 376);
  result = *(unsigned __int16 *)(a1 + 12) - 1;
  if ( *(_WORD *)(a1 + 12) == 0 )
  {
    result = -2146566144;
    switch ( *(_BYTE *)(v2 + 506) )
    {
      case 1:
      case 7:
        v6 = 0;
        if ( *(__int16 *)(v2 + 110) < 36 )
        {
          while ( v6 < (sub_80025BF8() & 3) )
          {
            *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x7F) - 64;
            *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110);
            v8 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
            if ( v8 != 0 )
            {
              *(_DWORD *)(v8 + 128) = v2;
              *(_BYTE *)(v8 + 4) = 0;
              *(_BYTE *)(v8 + 11) = *(_BYTE *)(a1 + 11);
              *(_WORD *)(v8 + 106) = *(_WORD *)(a1 + 114);
              *(_WORD *)(v8 + 110) = *(_WORD *)(a1 + 118);
            }
            if ( *(_BYTE *)(v2 + 11) != 0 )
              v9 = *(_WORD *)(v2 + 106) - ((sub_80025BF8() & 0x70) - 48);
            else
              v9 = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x70) - 48;
            *(_WORD *)(a1 + 114) = v9;
            ++v6;
            *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110);
          }
          result = sub_80025BF8() & 7;
        }
        else
        {
          while ( v6 < (sub_80025BF8() & 7) )
          {
            if ( *(_BYTE *)(v2 + 11) != 0 )
              v7 = *(_WORD *)(v2 + 106) - ((sub_80025BF8() & 0x7F) - 48);
            else
              v7 = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x7F) - 48;
            *(_WORD *)(a1 + 114) = v7;
            ++v6;
            *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110) + 48;
          }
LABEL_9:
          result = (sub_80025BF8() & 7) + 2;
        }
        break;
      case 4:
        v10 = 0;
        if ( *(_BYTE *)(v2 + 539) == 2 )
        {
          while ( v10 < (sub_80025BF8() & 7) )
          {
            if ( *(_BYTE *)(v2 + 11) != 0 )
              v11 = *(_WORD *)(v2 + 106) - ((sub_80025BF8() & 0x70) - 48);
            else
              v11 = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x70) - 48;
            *(_WORD *)(a1 + 114) = v11;
            ++v10;
            *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110) + 40;
          }
        }
        else
        {
          v12 = 1;
          v13 = &dword_800E9E70;
          do
          {
            if ( *(_BYTE *)(v2 + 11) != 0 )
              v14 = *(_WORD *)(v2 + 106) - *(char *)v13;
            else
              v14 = *(_WORD *)(v2 + 106) + *(char *)v13;
            *(_WORD *)(a1 + 114) = v14;
            *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110) + *((char *)&dword_800E9E70 + v12);
            v15 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
            if ( v15 != 0 )
            {
              *(_DWORD *)(v15 + 128) = v2;
              *(_BYTE *)(v15 + 4) = v10 & 1;
              *(_BYTE *)(v15 + 11) = *(_BYTE *)(a1 + 11);
              *(_WORD *)(v15 + 106) = *(_WORD *)(a1 + 114);
              *(_WORD *)(v15 + 110) = *(_WORD *)(a1 + 118);
            }
            v12 += 2;
            ++v10;
            v13 = (int *)((char *)v13 + 2);
          }
          while ( v10 < 4 );
        }
        result = (sub_80025BF8() & 7) + 4;
        break;
      case 5:
        *(_WORD *)(a1 + 110) = 35;
        for ( i = 0; i < 4; ++i )
        {
          *(_WORD *)(a1 + 114) = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x7F) - 64;
          *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110);
          v17 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
          if ( v17 != 0 )
          {
            *(_DWORD *)(v17 + 128) = v2;
            *(_BYTE *)(v17 + 4) = 0;
            *(_BYTE *)(v17 + 11) = *(_BYTE *)(a1 + 11);
            *(_WORD *)(v17 + 106) = *(_WORD *)(a1 + 114);
            *(_WORD *)(v17 + 110) = *(_WORD *)(a1 + 118);
          }
          result = 2;
        }
        *(_WORD *)(a1 + 12) = 2;
        return result;
      case 8:
        result = (unsigned int)*(unsigned __int8 *)(v2 + 518) - 2 < 2;
        if ( (unsigned int)*(unsigned __int8 *)(v2 + 518) - 2 >= 2 )
          return result;
        result = *(__int16 *)(v2 + 110) < 36;
        v18 = 2;
        if ( *(__int16 *)(v2 + 110) < 36 )
          return result;
        v19 = 5;
        v20 = &dword_800E9E74;
        do
        {
          if ( *(_BYTE *)(v2 + 11) != 0 )
            v21 = *(_WORD *)(v2 + 106) - *(char *)v20;
          else
            v21 = *(_WORD *)(v2 + 106) + *(char *)v20;
          *(_WORD *)(a1 + 114) = v21;
          *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110) + *((char *)&dword_800E9E70 + v19);
          v22 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
          if ( v22 != 0 )
          {
            *(_DWORD *)(v22 + 128) = v2;
            *(_BYTE *)(v22 + 4) = v18 & 1;
            *(_BYTE *)(v22 + 11) = *(_BYTE *)(a1 + 11);
            *(_WORD *)(v22 + 106) = *(_WORD *)(a1 + 114);
            *(_WORD *)(v22 + 110) = *(_WORD *)(a1 + 118);
          }
          v19 += 2;
          ++v18;
          v20 = (int *)((char *)v20 + 2);
        }
        while ( v18 < 4 );
        result = (sub_80025BF8() & 3) + 2;
        break;
      case 0xC:
        v23 = 1;
        v24 = &dword_800E9E78;
        do
        {
          if ( *(_BYTE *)(v2 + 11) != 0 )
            v25 = *(_WORD *)(v2 + 106) - *(char *)v24;
          else
            v25 = *(_WORD *)(v2 + 106) + *(char *)v24;
          *(_WORD *)(a1 + 114) = v25;
          v26 = *(_WORD *)(v2 + 110) + *((char *)&dword_800E9E78 + v23);
          *(_WORD *)(a1 + 118) = v26;
          if ( *(_BYTE *)(v2 + 508) == 1 )
            *(_WORD *)(a1 + 118) = v26 - 24;
          v27 = sub_80025548(*(_BYTE *)(v2 + 310) + 4, 1, 9);
          if ( v27 != 0 )
          {
            *(_DWORD *)(v27 + 128) = v2;
            *(_BYTE *)(v27 + 4) = 1;
            *(_BYTE *)(v27 + 11) = *(_BYTE *)(a1 + 11);
            *(_WORD *)(v27 + 106) = *(_WORD *)(a1 + 114);
            *(_WORD *)(v27 + 110) = *(_WORD *)(a1 + 118);
          }
          v24 = (int *)((char *)v24 + 2);
          v23 += 2;
        }
        while ( (int)v24 < (int)&word_800E9E7E );
        result = 20;
        break;
      case 0xF:
        for ( j = 0; j < (sub_80025BF8() & 7); ++j )
        {
          if ( *(_BYTE *)(v2 + 11) != 0 )
            v5 = *(_WORD *)(v2 + 106) - ((sub_80025BF8() & 0x7F) - 48);
          else
            v5 = *(_WORD *)(v2 + 106) + (sub_80025BF8() & 0x7F) - 48;
          *(_WORD *)(a1 + 114) = v5;
          *(_WORD *)(a1 + 118) = *(_WORD *)(v2 + 110) + (sub_80025BF8() & 0xF) - 16;
        }
        goto LABEL_9;
      default:
        return result;
    }
  }
  *(_WORD *)(a1 + 12) = result;
  return result;
}

