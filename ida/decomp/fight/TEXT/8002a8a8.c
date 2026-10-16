// sub_8002A8A8
int sub_8002A8A8()
{
  int result; // $v0
  __int16 v1; // $v1
  char v2; // $a2
  __int16 v3; // $v1

  result = -2147090432;
  if ( byte_80066D54 == 16 )
  {
    word_80066D5A = 0;
    word_80066D58 = 0;
    byte_80066D55 = 0;
    byte_80066D54 = 0;
    word_8005AFE8 = 0;
  }
  else if ( word_8005AFE8 == 2 )
  {
    v3 = *((_WORD *)&dword_80054BDC[8 * word_80066D5A] + byte_80066D54);
    result = (unsigned __int8)byte_80066D54++ + 1;
    word_80066D52 += v3;
  }
  else
  {
    v1 = *((_WORD *)&dword_800549FC[8 * word_80066D58] + byte_80066D54);
    v2 = ++byte_80066D54;
    word_80066D4E += v1;
    result = 3;
    if ( word_8005AFE8 == 3 )
    {
      result = (unsigned __int8)byte_80066D55 ^ 1;
      if ( byte_80066D55 == 0 )
      {
        word_80066D52 += *((_WORD *)&dword_80054BDC[8 * word_80066D5A] + v2);
        result = 1;
      }
      byte_80066D55 = result;
    }
  }
  return result;
}

