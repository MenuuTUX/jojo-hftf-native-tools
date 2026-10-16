// sub_8001ED60
int __fastcall sub_8001ED60(unsigned __int16 a1, char a2, char a3, char a4)
{
  int result; // $v0

  byte_80079284 = a2;
  byte_80079285 = a3;
  byte_80079287 = a4;
  do
  {
    sub_80017F28(a1);
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    result = (unsigned __int8)byte_80079250;
  }
  while ( byte_80079250 != 0 );
  return result;
}

