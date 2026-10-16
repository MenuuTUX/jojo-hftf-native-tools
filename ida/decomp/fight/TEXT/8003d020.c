// __addsf3
unsigned int __fastcall _addsf3(int a1, int a2)
{
  unsigned int v2; // $s0
  unsigned int v4; // $a2
  unsigned int v5; // $t0
  int v7; // $v1
  int v8; // $a0
  int v9; // $v1
  int v10; // $v0
  bool v11; // dc
  int v12; // $v0
  int v13; // $v1
  unsigned int v14; // $v1
  int v15; // $v0

  v2 = 0;
  if ( (a1 & 0x7FFFFFFF) != 0 )
  {
    if ( (a2 & 0x7FFFFFFF) == 0 )
      return a1;
    v4 = (unsigned __int8)(a1 >> 23);
    v5 = (unsigned __int8)(a2 >> 23);
    if ( v5 + 25 < v4 )
      return a1;
    if ( (unsigned int)(unsigned __int8)(a1 >> 23) + 25 >= v5 )
    {
      v7 = (a1 & 0x7FFFFF | 0x800000) << 6;
      v8 = (a2 & 0x7FFFFF | 0x800000) << 6;
      if ( a1 < 0 )
        v7 = -64 * (a1 & 0x7FFFFF | 0x800000);
      if ( a2 < 0 )
        v8 = -64 * (a2 & 0x7FFFFF | 0x800000);
      if ( v5 >= v4 )
      {
        v7 >>= v5 - v4;
        v4 = (unsigned __int8)(a2 >> 23);
      }
      else
      {
        v8 >>= v4 - v5;
      }
      v9 = v7 + v8;
      if ( v9 < 0 )
      {
        v9 = -v9;
        v2 = 0x80000000;
      }
      else if ( v9 == 0 )
      {
        return 0;
      }
      for ( ; (v9 & 0xE0000000) == 0; --v4 )
        v9 *= 2;
      v10 = v9 & 0x40;
      if ( (v9 & 0x40000000) != 0 )
      {
        v9 >>= 1;
        ++v4;
        v10 = v9 & 0x40;
      }
      v11 = v10 != 0;
      v12 = v9 + 32;
      if ( !v11 )
        v12 = v9 + 31;
      v13 = v12;
      if ( (v12 & 0x40000000) != 0 )
      {
        v13 = v12 >> 1;
        ++v4;
      }
      v14 = (v13 >> 6) & 0xFF7FFFFF;
      if ( v4 < 0xFF )
        return v2 | (v4 << 23) | v14;
      err_math(34, 10);
      v15 = 2139095040;
      if ( v2 != 0 )
        return -8388608;
      return v15;
    }
  }
  return a2;
}

