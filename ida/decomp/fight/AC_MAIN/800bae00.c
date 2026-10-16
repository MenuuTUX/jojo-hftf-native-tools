// sub_800BAE00
int __fastcall sub_800BAE00(int a1, int a2, int a3)
{
  int v4; // $s1
  int result; // $v0
  int v6; // $v1
  int v7; // $a0
  int v8; // $v1
  int v9; // $v1
  int v10; // $v1
  int v11; // $v1
  __int16 v12; // $v0

  v4 = *(_DWORD *)(a1 + 368);
  result = 0;
  if ( byte_80066CA5[2] == 0 )
    return result;
  if ( byte_80066CA2 != 0 )
  {
    v6 = *(char *)(a1 + 311);
    if ( *(_BYTE *)(a1 + 311) == 0 || v6 == 11 || v6 == 14 )
    {
      result = 1;
      if ( *(_BYTE *)(a1 + 361) != 0 )
        return result;
    }
  }
  if ( *(_BYTE *)(a1 + 522) != 0 )
  {
    if ( *(_BYTE *)(a3 + 12) == 0 )
      return 0;
  }
  else
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 506) == 13 )
      return result;
    if ( *(_BYTE *)(a1 + 521) != 0 && *(_BYTE *)(a1 + 523) != 0 )
      return 0;
  }
  v7 = *(_DWORD *)(a1 + 4) & 0xFFFF00;
  result = 0;
  if ( v7 == 131328 )
    return result;
  if ( v7 == 196864 )
    return 0;
  v8 = *(unsigned __int8 *)(a1 + 506);
  if ( v8 == 20 || v8 == 10 )
    return 0;
  result = 0;
  if ( v8 != 26 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      if ( *(_BYTE *)(a1 + 314) != 0 )
      {
        if ( *(_BYTE *)(a1 + 6) == 0 || (result = 0, *(_BYTE *)(a1 + 6) == 2) )
        {
          result = 0;
          if ( *(_BYTE *)(a1 + 562) == 0 )
          {
            v10 = *(char *)(a1 + 311);
            if ( v10 != 4 && v10 != 6 && v10 != 7 || *(_BYTE *)(a1 + 515) == 0 )
            {
              result = 0;
              if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) != 0 )
                return result;
LABEL_30:
              result = 0;
              if ( (*(_BYTE *)(a1 + 318) & 2) != 0 )
                return result;
            }
LABEL_41:
            if ( *(_BYTE *)(a1 + 509) != 0 )
            {
              result = 0;
              if ( *(_BYTE *)(a1 + 506) == 8 )
                return result;
            }
            else
            {
              v11 = *(unsigned __int8 *)(a1 + 506);
              if ( v11 != 8 )
                goto LABEL_47;
              result = 0;
              if ( (*(_WORD *)(a2 + 2) & *(_WORD *)(a1 + 616)) == 0 )
                return result;
            }
            v11 = *(unsigned __int8 *)(a1 + 506);
LABEL_47:
            if ( v11 != 25 )
            {
              sub_800BC608(a1);
              *(_BYTE *)(v4 + 530) = 0;
              *(_BYTE *)(a1 + 530) = 0;
              *(_BYTE *)(v4 + 604) = 0;
              v12 = *(_WORD *)(a1 + 132);
              *(_BYTE *)(a1 + 604) = 0;
              *(_WORD *)(a1 + 30) = v12;
              *(_WORD *)(v4 + 30) = *(_WORD *)(v4 + 132);
              return 1;
            }
            return 0;
          }
        }
      }
      else
      {
        result = 0;
        if ( *(_BYTE *)(a1 + 562) == 0 )
        {
          result = 0;
          if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 )
          {
            result = 0;
            if ( *(_BYTE *)(a1 + 6) == 0 )
            {
              result = 0;
              if ( (*(_DWORD *)(a1 + 512) & 0xFFFF0000) == 0 )
              {
                if ( *(_BYTE *)(a1 + 517) == 0 || (result = 0, *(_BYTE *)(v4 + 6) == 0) )
                {
                  result = 0;
                  if ( *(_BYTE *)(a1 + 507) == 0 )
                  {
                    v9 = *(char *)(a1 + 311);
                    if ( v9 != 16 && v9 != 19 && v9 != 20 )
                      goto LABEL_41;
                    goto LABEL_30;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return result;
}

