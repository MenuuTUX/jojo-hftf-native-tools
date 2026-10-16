// sub_8003D3C0
int __fastcall sub_8003D3C0(int a1)
{
  int result; // $v0
  unsigned int v2; // $a1
  int v3; // $v1
  int v4; // $v1

  if ( (a1 & 0x7FFFFFFF) == 0 )
    return 0;
  v2 = (unsigned __int8)(a1 >> 23);
  if ( v2 <= 0x9D )
  {
    v3 = (a1 & 0x7FFFFF | 0x800000) << 7;
    if ( v2 - 126 >= 0x20 || v3 == 0 )
      return 0;
    v4 = v3 >> (-99 - v2);
    result = v4;
    if ( a1 < 0 )
      return -v4;
  }
  else if ( a1 < 0 )
  {
    return 0x80000000;
  }
  else
  {
    err_math(34, 18);
    return 0x7FFFFFFF;
  }
  return result;
}

