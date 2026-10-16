// sub_800F99D0
int __fastcall sub_800F99D0(int a1)
{
  int v2; // $s1
  __int16 v3; // $a3
  unsigned __int8 v4; // $v0
  int v5; // $v0
  int result; // $v0
  int v7; // $a3
  int v8; // $v1
  int v9; // $v0
  int v10; // $v1
  int v11; // $v0
  int v12; // $v0
  unsigned __int8 v13; // $a1
  int v14; // $v0
  int v15; // $v1
  unsigned __int8 v16; // $a1
  int v17; // $v1
  int v18; // $v0

  v2 = *(_DWORD *)(a1 + 128);
  if ( *(_BYTE *)(a1 + 6) != 0 )
  {
    if ( *(_BYTE *)(a1 + 6) == 1 )
    {
      v7 = 17;
      if ( *(_BYTE *)(v2 + 11) != 0 )
        v7 = -17;
      v8 = *(__int16 *)(v2 + 106) + v7;
      v9 = *(__int16 *)(a1 + 106) - v8;
      if ( v9 < 0 )
        v9 = v8 - *(__int16 *)(a1 + 106);
      if ( v9 >= 8 )
        goto LABEL_16;
      v10 = *(__int16 *)(v2 + 110);
      v11 = *(__int16 *)(a1 + 110) - 79 - v10;
      if ( v11 < 0 )
        v11 = v10 - (*(__int16 *)(a1 + 110) - 79);
      if ( v11 >= 8 )
      {
LABEL_16:
        if ( *(_WORD *)(a1 + 12) != 0 )
        {
          --*(_WORD *)(a1 + 12);
          if ( *(_WORD *)(a1 + 14) != 0 )
            --*(_WORD *)(a1 + 14);
        }
        else
        {
          if ( *(_WORD *)(a1 + 14) != 0 )
          {
            v13 = sub_80026630(
                    *(_WORD *)(a1 + 106),
                    *(_WORD *)(a1 + 110),
                    *(_WORD *)(v2 + 106) + v7,
                    *(_WORD *)(v2 + 110) + 79);
          }
          else
          {
            v13 = sub_80025BF8();
            *(_WORD *)(a1 + 14) = 16;
          }
          v14 = *(unsigned __int8 *)(a1 + 248);
          v15 = v13 - v14;
          if ( v15 != 0 )
          {
            if ( v14 - v13 >= v15 )
              v16 = v13 - 1;
            else
              v16 = v13 + 1;
            *(_BYTE *)(a1 + 248) = v16;
            *(_DWORD *)(a1 + 112) = 32 * *(__int16 *)((char *)dword_8005A300 + ((4 * v16) | 2));
            *(_DWORD *)(a1 + 116) = 32 * SLOWORD(dword_8005A300[v16]);
          }
          *(_WORD *)(a1 + 12) = 4;
        }
        v17 = *(_DWORD *)(a1 + 108) + *(_DWORD *)(a1 + 116);
        *(_DWORD *)(a1 + 104) += *(_DWORD *)(a1 + 112);
        *(_DWORD *)(a1 + 108) = v17;
        *(_WORD *)(a1 + 180) = (sub_80025BF8() & 3) - 2;
        *(_WORD *)(a1 + 182) = (sub_80025BF8() & 3) - 2;
        result = 1;
        *(_BYTE *)(a1 + 11) = *(__int16 *)(a1 + 106) < *(__int16 *)(v2 + 106);
      }
      else
      {
        v12 = *(unsigned __int8 *)(a1 + 4);
        *(_BYTE *)(a1 + 6) = 2;
        result = v12 + 179;
        *(_WORD *)(a1 + 16) = result;
      }
    }
    else
    {
      result = *(char *)(v2 + 78);
      if ( *(_BYTE *)(v2 + 78) != 0 )
      {
        v18 = *(unsigned __int8 *)(a1 + 5);
        *(_BYTE *)(a1 + 1) = 0;
        result = v18 + 1;
        *(_BYTE *)(a1 + 5) = result;
      }
    }
  }
  else
  {
    *(_BYTE *)(a1 + 6) = 1;
    v3 = 17;
    if ( *(_BYTE *)(v2 + 11) != 0 )
      v3 = -17;
    v4 = sub_80026630(*(_WORD *)(a1 + 106), *(_WORD *)(a1 + 110), *(_WORD *)(v2 + 106) + v3, *(_WORD *)(v2 + 110) + 79)
       + 32;
    *(_BYTE *)(a1 + 248) = v4;
    *(_DWORD *)(a1 + 112) = 32 * *(__int16 *)((char *)dword_8005A300 + ((4 * v4) | 2));
    v5 = SLOWORD(dword_8005A300[v4]);
    *(_WORD *)(a1 + 12) = 4;
    result = 32 * v5;
    *(_DWORD *)(a1 + 116) = result;
  }
  return result;
}

