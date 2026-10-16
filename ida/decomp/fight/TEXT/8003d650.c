// sub_8003D650
unsigned int __fastcall sub_8003D650(int a1)
{
  unsigned int v1; // $a2
  int v2; // $v1
  int v4; // $a0
  unsigned int v5; // $a0

  v1 = 0;
  v2 = 157;
  if ( a1 == 0 )
    return 0;
  if ( a1 == 0x80000000 )
    return -822083584;
  if ( a1 < 0 )
  {
    v1 = 0x80000000;
    a1 = -a1;
  }
  for ( ; a1 <= 0xFFFFFF; v2 -= 4 )
    a1 *= 16;
  for ( ; a1 <= 0x3FFFFFFF; --v2 )
    a1 *= 2;
  v4 = a1 + 64;
  if ( v4 >= 0 )
  {
    v5 = (unsigned int)v4 >> 7;
  }
  else
  {
    ++v2;
    v5 = (unsigned int)v4 >> 8;
  }
  return v1 | (v2 << 23) | v5 & 0xFF7FFFFF;
}

