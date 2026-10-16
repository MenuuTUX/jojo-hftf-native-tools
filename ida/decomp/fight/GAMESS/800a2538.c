// sub_800A2538
int __fastcall sub_800A2538(unsigned __int16 *a1)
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
        result = v3 + 1;
        a1[1] = result;
      }
    }
  }
  else
  {
    a1[2] = 1;
    byte_8006D1E0 = 0;
    sub_80024E14();
    a1[6] = 9;
    a1[7] = 59;
    a1[8] = 60;
    return 60;
  }
  return result;
}

