// sub_800ACA80
BOOL __fastcall sub_800ACA80(int a1, int a2)
{
  int v4; // $s2
  BOOL result; // $v0
  int v6; // $v1
  int v7; // $a0
  _BYTE v8[8]; // [sp+10h] [-8h] BYREF

  v4 = *(_DWORD *)(*(_DWORD *)(a1 + 300) + 24) + 48 * *(unsigned __int8 *)(a1 + 312);
  result = false;
  if ( byte_80066CAD[1] == 0 )
  {
    result = false;
    if ( byte_80066CA2 == 0 )
    {
      v6 = *(char *)(a2 + 311);
      if ( v6 == 13 || v6 == 9 || v6 == 21 || !sub_800AA800(a1, a2, v8) )
        return false;
      if ( *(_BYTE *)(a2 + 314) == 0 || (result = false, *(_BYTE *)(a2 + 507) != 0) )
      {
        if ( *(__int16 *)(a2 + 362) < 0 )
          return false;
        result = false;
        if ( *(_BYTE *)(a2 + 5) == 1 )
        {
          result = false;
          if ( *(_BYTE *)(a2 + 263) == 0 )
          {
            result = false;
            if ( *(_BYTE *)(a2 + 513) == 0 )
            {
              result = false;
              if ( *(_BYTE *)(a2 + 527) == 0 )
              {
                result = false;
                if ( HIBYTE(dword_800CDD50[228 * *(char *)(a2 + 310) + 88]) == 0 )
                {
                  if ( *(_BYTE *)(a2 + 314) == 0
                    || (result = false, *(_BYTE *)(a2 + 507) != 2)
                    && (result = false, *(_BYTE *)(*(_DWORD *)(a2 + 304) + 32) == 0) )
                  {
                    if ( *(unsigned __int8 *)(a1 + 26) >= 2u
                      || (result = false, (*(_DWORD *)(a1 + 4) & 0xFFFF00) == 0x100) )
                    {
                      if ( *(_BYTE *)(v4 + 4) == 6
                        || *(_WORD *)(a2 + 110) == 35 && *(_BYTE *)(a2 + 538) == 0
                        || (result = false, *(_BYTE *)(a1 + 311) == 10)
                        && (result = false, *(_BYTE *)(a1 + 506) == 8)
                        && ((v7 = *(unsigned __int8 *)(a1 + 518)) == 7 || (result = false, v7 == 9)) )
                      {
                        result = true;
                        if ( *(_BYTE *)(v4 + 4) == 5 )
                        {
                          if ( *(_BYTE *)(a2 + 521) == 0 )
                            return *(_BYTE *)(a2 + 6) == 0;
                          result = false;
                          if ( *(_BYTE *)(a2 + 523) == 0 )
                            return *(_BYTE *)(a2 + 6) == 0;
                        }
                      }
                    }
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

