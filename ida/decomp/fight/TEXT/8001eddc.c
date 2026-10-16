// sub_8001EDDC
int __fastcall sub_8001EDDC(unsigned __int16 a1, char a2)
{
  int result; // $v0

  byte_80079286 = a2;
  byte_80079287 = 0;
  byte_80079285 = 0;
  byte_80079284 = 0;
  while ( 1 )
  {
    sub_80017F28(a1);
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    if ( byte_80079250 == 0 )
    {
      result = (unsigned __int8)byte_80079610;
      if ( byte_80079610 == 0 )
        break;
    }
  }
  return result;
}

