// bcopy
void bcopy(const void *src, void *dst, int n)
{
  char v3; // $v0

  if ( src != nullptr && n > 0 )
  {
    do
    {
      v3 = *(_BYTE *)src;
      src = (char *)src + 1;
      --n;
      *(_BYTE *)dst = v3;
      dst = (char *)dst + 1;
    }
    while ( n > 0 );
  }
}

