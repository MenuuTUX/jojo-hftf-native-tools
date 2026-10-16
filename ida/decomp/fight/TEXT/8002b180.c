// sub_8002B180
int __fastcall sub_8002B180(unsigned __int8 a1)
{
  int result; // $v0

  if ( a1 == 1 )
  {
    result = byte_8008EBC9 & 0xFB;
    byte_8008EBC9 &= ~4u;
  }
  else if ( a1 >= 2u )
  {
    result = -2146893824;
    if ( a1 == 2 )
      byte_8008EBC9 = 0;
  }
  else
  {
    result = (unsigned __int8)byte_8008EBC9 | 4;
    byte_8008EBC9 |= 4u;
  }
  return result;
}

