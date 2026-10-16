// rsin
int rsin(int a)
{
  if ( a < 0 )
    return -sin_1(-a & 0xFFF);
  else
    return sin_1(a & 0xFFF);
}

