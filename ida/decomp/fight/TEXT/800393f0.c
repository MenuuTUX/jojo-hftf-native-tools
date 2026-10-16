// memchr
unsigned __int8 *__fastcall memchr(unsigned __int8 *a1, unsigned __int8 a2, int a3)
{
  unsigned __int8 *result; // $v0
  int v4; // $a2
  int v5; // $v0

  result = nullptr;
  if ( a1 != nullptr && a3 > 0 )
  {
    v4 = a3 - 1;
    result = nullptr;
    if ( v4 >= 0 )
    {
      while ( 1 )
      {
        v5 = *a1++;
        if ( v5 == a2 )
          break;
        --v4;
        result = nullptr;
        if ( v4 < 0 )
          return result;
      }
      return a1 - 1;
    }
  }
  return result;
}

