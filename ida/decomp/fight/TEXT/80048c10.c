// strncpy
_BYTE *__fastcall strncpy(_BYTE *a1, unsigned __int8 *a2, int a3)
{
  _BYTE *result; // $v0
  int v4; // $v1
  _BYTE *v5; // $a3
  int v6; // $v0
  int i; // $v1

  result = nullptr;
  if ( a1 != nullptr )
  {
    v4 = 0;
    if ( a2 != nullptr )
    {
      v5 = a1;
      if ( a3 <= 0 )
      {
        return v5;
      }
      else
      {
        while ( 1 )
        {
          v6 = *a2++;
          *a1++ = v6;
          if ( v6 == 0 )
            break;
          if ( ++v4 >= a3 )
            return v5;
        }
        for ( i = v4 + 1; ; ++i )
        {
          result = v5;
          if ( i >= a3 )
            break;
          *a1++ = 0;
        }
      }
    }
  }
  return result;
}

