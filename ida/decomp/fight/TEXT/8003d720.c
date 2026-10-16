// __mulsf3
int __fastcall _mulsf3(int a1, int a2)
{
  unsigned int v2; // $s0
  int v4; // $a2
  int v5; // $a3
  int v6; // $v1
  unsigned int v7; // $a3
  unsigned int v8; // $a3
  unsigned int v9; // $a3
  int v10; // $a0

  v2 = a1 & 0x80000000 ^ a2 & 0x80000000;
  if ( (a1 & 0x7FFFFFFF) == 0 || (a2 & 0x7FFFFFFF) == 0 )
    return a1 & 0x80000000 ^ a2 & 0x80000000;
  v4 = (unsigned __int8)(a1 >> 23) + (unsigned __int8)(a2 >> 23);
  v5 = ((a1 & 0x7FFFFF | 0x800000) >> 8) * ((a2 & 0x7FFFFF | 0x800000) >> 8)
     + (((unsigned __int8)a1 * ((a2 & 0x7FFFFF | 0x800000) >> 8)) >> 8)
     + (((unsigned __int8)a2 * ((a1 & 0x7FFFFF | 0x800000) >> 8)) >> 8);
  v6 = v4 - 126;
  if ( v5 < 0 )
  {
    v7 = (unsigned int)(v5 + 128) >> 8;
  }
  else
  {
    v8 = v5 + 64;
    if ( (v8 & 0x80000000) != 0 )
    {
      v7 = v8 >> 8;
    }
    else
    {
      v7 = v8 >> 7;
      v6 = v4 - 127;
    }
  }
  v9 = v7 & 0xFF7FFFFF;
  if ( v6 < 255 )
    return v2 | (v6 << 23) | v9;
  err_math(34, 12);
  v10 = 2139095040;
  if ( v2 != 0 )
    return -8388608;
  return v10;
}

