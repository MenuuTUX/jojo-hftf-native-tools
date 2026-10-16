// sub_800A2A14
int __fastcall sub_800A2A14(unsigned __int16 *a1)
{
  int result; // $v0
  int v3; // $v0

  result = 1;
  if ( a1[2] != 0 )
  {
    if ( a1[2] == 1 )
    {
      result = sub_800280B0();
      if ( result != 0 )
      {
        v3 = a1[1];
        a1[2] = 0;
        a1[7] = 240;
        result = v3 + 1;
        a1[1] = result;
      }
    }
  }
  else
  {
    a1[2] = 1;
    a1[3] = 0;
    byte_8006D1E0 = 0;
    return -2147024896;
  }
  return result;
}

