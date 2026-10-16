// memset
void *memset(void *p, int c, int n)
{
  void *result; // $v0

  result = nullptr;
  if ( p != nullptr )
  {
    result = p;
    if ( n > 0 )
    {
      do
      {
        *(_BYTE *)p = c;
        --n;
        p = (char *)p + 1;
      }
      while ( n > 0 );
    }
    else
    {
      return nullptr;
    }
  }
  return result;
}

