// sub_8001491C
int __fastcall sub_8001491C(_BYTE *a1)
{
  int result; // $v0

  LOBYTE(result) = a1[33] - 1;
  a1[33] = result;
  result = (unsigned __int8)result;
  if ( (_BYTE)result == 0 )
  {
    result = 2;
    if ( (a1[23] & 1) != 0 )
    {
      a1[2] = 1;
      a1[5] = 0;
      a1[33] = 1;
      return 1;
    }
    else
    {
      a1[2] = 2;
      a1[5] = 0;
      a1[6] = 0;
      a1[21] = 0;
    }
  }
  return result;
}

