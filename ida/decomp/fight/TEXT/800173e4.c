// sub_800173E4
int __fastcall sub_800173E4(unsigned __int8 a1)
{
  if ( byte_80079238 != 0 )
  {
    byte_80079208[0] = a1 >> 1;
    byte_80079209 = a1 >> 1;
    byte_8007920A = a1 >> 1;
    byte_8007920B = a1 >> 1;
  }
  else
  {
    byte_80079208[0] = a1;
    byte_80079209 = 0;
    byte_8007920A = a1;
    byte_8007920B = 0;
  }
  return DsMix(byte_80079208);
}

