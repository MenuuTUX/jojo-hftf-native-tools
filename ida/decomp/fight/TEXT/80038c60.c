// memcpy
_BYTE *__fastcall memcpy(_BYTE *a1, char *a2, int a3)
{
  _BYTE *result; // $v0
  _BYTE *i; // $v1
  char v5; // $v0

  result = nullptr;
  if ( a1 != nullptr )
  {
    for ( i = a1; a3 > 0; ++a1 )
    {
      v5 = *a2++;
      --a3;
      *a1 = v5;
    }
    return i;
  }
  return result;
}

