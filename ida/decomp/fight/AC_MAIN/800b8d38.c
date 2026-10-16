// sub_800B8D38
int __fastcall sub_800B8D38(int a1)
{
  int *v2; // $s1
  bool v3; // dc
  int result; // $v0
  unsigned int v5; // $s0
  int v6; // $a0
  int v7; // $a0

  v2 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  if ( byte_80066CA5[2] == 0 )
    return 0;
  v3 = sub_800B903C((_BYTE *)a1);
  result = 0;
  if ( !v3 )
  {
    result = 0;
    if ( *(_BYTE *)(a1 + 513) == 0 )
    {
      result = 0;
      if ( *((_BYTE *)v2 + 133) == 0 )
      {
        v5 = *(_DWORD *)(4 * SLOBYTE(dword_8006D2EC[1]) + dword_800DE030);
        if ( v5 >> (sub_80025BF8() & 0xF) == 0 )
        {
          *((_BYTE *)v2 + 133) = 40;
          return 0;
        }
        sub_800B907C(a1);
        v6 = v2[17];
        result = 0;
        if ( *(_BYTE *)(a1 + 6) != 0 )
          return result;
        if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0
          && (*((_BYTE *)v2 + 123) & 1) == 0
          && *(_WORD *)(a1 + 110) == 35
          && *(_BYTE *)(v6 + 538) != 0 )
        {
          v7 = a1;
          *((_BYTE *)v2 + 123) |= 1u;
          *((_BYTE *)v2 + 125) = 2;
          goto LABEL_20;
        }
        result = 0;
        if ( *(_BYTE *)(a1 + 6) == 0 )
        {
          result = 0;
          if ( *(_BYTE *)(v6 + 6) != 1 )
          {
            result = 0;
            if ( *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) == 0 )
            {
              result = 0;
              if ( (*((_BYTE *)v2 + 123) & 1) == 0 )
              {
                result = 0;
                if ( *(_WORD *)(a1 + 110) == 35 )
                {
                  v3 = (unsigned __int16)(*(_WORD *)(v6 + 106) - (*(_WORD *)(a1 + 106) - 96)) >= 0xC1u;
                  v7 = a1;
                  if ( v3 )
                    return 0;
                  *((_BYTE *)v2 + 123) |= 1u;
                  *((_BYTE *)v2 + 125) = 0;
LABEL_20:
                  sub_800B8F18(v7);
                  sub_800B5A7C(a1);
                  return 1;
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

