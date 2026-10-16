// sub_800A9654
int sub_800A9654()
{
  int result; // $v0
  int v1; // $s2
  int v2; // $a1
  int v3; // $s3
  __int16 *v4; // $s4
  int v5; // $s0
  int v6; // $a1
  int v7; // $s1
  unsigned int v8; // $v1
  int v9; // $a1
  int v10; // $a1

  result = -2147024896;
  v1 = dword_80073BC4[33];
  if ( dword_80073BC4[33] != 0 )
  {
    v2 = *(_DWORD *)(dword_80073BC4[33] + 300);
    v3 = *(_DWORD *)(v2 + 24) + 48 * *(unsigned __int8 *)(dword_80073BC4[33] + 312);
    result = 12 * *(unsigned __int16 *)(dword_80073BC4[33] + 256);
    v4 = (__int16 *)(*(_DWORD *)(v2 + 20) + result);
    if ( *(_BYTE *)(dword_80073BC4[33] + 313) == 0 )
    {
      do
      {
        v5 = dword_80073BC4[34];
        if ( dword_80073BC4[34] != 0 )
        {
          result = *(unsigned __int8 *)(dword_80073BC4[34] + 313);
          if ( *(_BYTE *)(dword_80073BC4[34] + 313) == 0 )
          {
            do
            {
              v6 = *(_DWORD *)(v5 + 300);
              v7 = *(_DWORD *)(v6 + 24) + 48 * *(unsigned __int8 *)(v5 + 312);
              result = sub_800AAA9C(
                         v1,
                         v5,
                         *v4,
                         *(_WORD *)(*(_DWORD *)(v6 + 20) + 12 * *(unsigned __int16 *)(v5 + 256)));
              if ( result != 0 )
              {
                if ( *(unsigned __int8 *)(v7 + 25) >= (unsigned int)*(unsigned __int8 *)(v3 + 25) )
                  *(_BYTE *)(v1 + 313) = 5;
                v8 = *(unsigned __int8 *)(v7 + 25);
                result = *(unsigned __int8 *)(v3 + 25) < v8;
                if ( *(unsigned __int8 *)(v3 + 25) >= v8 )
                  *(_BYTE *)(v5 + 313) = 5;
              }
              v9 = *(_DWORD *)(v5 + 100);
              if ( v9 == 0 )
                break;
              result = *(unsigned __int8 *)(v9 + 313);
              v5 = *(_DWORD *)(v5 + 100);
            }
            while ( *(_BYTE *)(v9 + 313) == 0 );
          }
        }
        v1 = *(_DWORD *)(v1 + 100);
        if ( v1 == 0 )
          break;
        v10 = *(_DWORD *)(v1 + 300);
        v3 = *(_DWORD *)(v10 + 24) + 48 * *(unsigned __int8 *)(v1 + 312);
        result = 12 * *(unsigned __int16 *)(v1 + 256);
        v4 = (__int16 *)(*(_DWORD *)(v10 + 20) + result);
      }
      while ( *(_BYTE *)(v1 + 313) == 0 );
    }
  }
  return result;
}

