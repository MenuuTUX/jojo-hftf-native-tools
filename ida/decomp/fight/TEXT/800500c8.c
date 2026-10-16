// sub_800500C8
int __fastcall sub_800500C8(int a1)
{
  int v2; // $t1
  int result; // $v0
  int v4; // $t0
  int v5; // $t2
  int v6; // $a2
  char v7; // $a3
  unsigned __int8 *v8; // $a1
  _BYTE *v9; // $a0
  int v10; // $v1
  unsigned __int8 *v11; // $a1
  _BYTE *v12; // $a0
  int v13; // $v1
  int v14; // $v0
  int v15; // $v1
  _BYTE *v16; // $a0
  int v17; // $v1
  int v18; // $a0

  bzero((void *)(a1 + 87), 6);
  if ( *(_WORD *)(a1 + 230) != 0 && *(_DWORD *)(a1 + 40) != 0 )
  {
    v2 = 6;
    if ( *(unsigned __int8 *)(a1 + 52) < 7u )
      v2 = *(unsigned __int8 *)(a1 + 52);
    result = *(unsigned __int8 *)(a1 + 233);
    v4 = 0;
    if ( *(_BYTE *)(a1 + 233) != 0 )
    {
      v5 = 0;
      do
      {
        v6 = 0;
        v7 = 1;
        if ( *(_BYTE *)(v5 + *(_DWORD *)(a1 + 4) + 2) != 0 )
          v7 = -1;
        v8 = (unsigned __int8 *)(a1 + 93);
        v9 = *(_BYTE **)(a1 + 40);
        v10 = 0;
        if ( v2 != 0 )
        {
          while ( *v8 != v4 || (*v9 & (unsigned __int8)v7) == 0 )
          {
            ++v8;
            ++v10;
            ++v9;
            if ( v10 >= v2 )
              goto LABEL_13;
          }
          v6 = 1;
        }
LABEL_13:
        if ( v6 != 0 )
        {
          if ( dword_800635C8 + *(unsigned __int8 *)(v5 + *(_DWORD *)(a1 + 4) + 3) >= 61 )
            v6 = 0;
          else
            dword_800635C8 += *(unsigned __int8 *)(v5 + *(_DWORD *)(a1 + 4) + 3);
          if ( v6 != 0 )
          {
            v11 = (unsigned __int8 *)(a1 + 93);
            v12 = (_BYTE *)(a1 + 87);
            v13 = 0;
            if ( v2 != 0 )
            {
              do
              {
                v14 = *v11++;
                if ( v14 == v4 )
                  *v12 = 1;
                ++v13;
                ++v12;
              }
              while ( v13 < v2 );
            }
          }
        }
        result = ++v4 < *(unsigned __int8 *)(a1 + 233);
        v5 += 5;
      }
      while ( v4 < *(unsigned __int8 *)(a1 + 233) );
    }
  }
  else
  {
    v15 = *(unsigned __int8 *)(a1 + 232);
    if ( (unsigned int)(v15 - 4) >= 2 && v15 != 7 || *(_WORD *)(a1 + 230) != 0 || *(unsigned __int8 *)(a1 + 52) < 2u )
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 232) == 3 )
      {
        *(_BYTE *)(a1 + 87) = 1;
      }
      else
      {
        result = 1;
        if ( *(_WORD *)(a1 + 230) == 0 )
        {
          v17 = 5;
          v18 = a1 + 5;
          do
          {
            *(_BYTE *)(v18 + 87) = 1;
            --v17;
            --v18;
          }
          while ( v17 >= 0 );
        }
      }
    }
    else
    {
      v16 = *(_BYTE **)(a1 + 40);
      result = *v16 & 0xC0;
      if ( result == 64 )
      {
        result = v16[1] & 1;
        if ( (v16[1] & 1) != 0 )
        {
          result = 1;
          if ( dword_800635C8 + 10 < 61 )
          {
            *(_BYTE *)(a1 + 88) = 1;
            *(_BYTE *)(a1 + 87) = 1;
            result = dword_800635C8 + 10;
            dword_800635C8 += 10;
          }
        }
      }
    }
  }
  return result;
}

