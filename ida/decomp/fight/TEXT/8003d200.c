// sub_8003D200
int __fastcall sub_8003D200(unsigned int a1, int a2)
{
  int result; // $v0
  unsigned int v4; // $s2
  char v5; // $v0
  int v6; // $v1
  unsigned int v7; // [sp+18h] [-8h] BYREF
  int v8; // [sp+1Ch] [-4h]

  if ( (a2 & 0x7FFFFFFF) != 0 || (result = 0, a1 != 0) )
  {
    v4 = (a2 >> 20) & 0x7FF;
    if ( v4 <= 0x41D )
    {
      v8 = a2 & 0xFFFFF | 0x100000;
      v7 = a1;
      dbl_shift(&v7, 0, a1, v8, 10);
      if ( v4 - 1022 < 0x20 && (v5 = 29 - v4, v8 != 0) )
      {
        v6 = v8 >> v5;
        result = v8 >> v5;
        if ( a2 < 0 )
          return -v6;
      }
      else
      {
        return 0;
      }
    }
    else
    {
      err_math(34, 17);
      result = 0x7FFFFFFF;
      if ( a2 < 0 )
        return 0x80000000;
    }
  }
  return result;
}

