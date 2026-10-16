// _dbl_shift_us
unsigned int *__fastcall dbl_shift_us(unsigned int *a1, int a2, unsigned int a3, unsigned int a4, int a5)
{
  int j; // $a0
  int v7; // $v1
  int i; // $a0
  unsigned int v9; // $v1

  if ( a2 != 0 )
  {
    for ( i = 0; i < a5; ++i )
    {
      v9 = a3 >> 1;
      a3 >>= 1;
      if ( (a4 & 1) != 0 )
        a3 = v9 | 0x80000000;
      a4 >>= 1;
    }
  }
  else
  {
    for ( j = 0; j < a5; ++j )
    {
      v7 = 2 * a4;
      a4 *= 2;
      if ( (a3 & 0x80000000) != 0 )
        a4 = v7 | 1;
      a3 *= 2;
    }
  }
  *a1 = a3;
  a1[1] = a4;
  return a1;
}

