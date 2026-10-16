// bzero
void bzero(void *p, int n)
{
  if ( p != nullptr && n > 0 )
  {
    do
    {
      *(_BYTE *)p = 0;
      --n;
      p = (char *)p + 1;
    }
    while ( n > 0 );
  }
}

