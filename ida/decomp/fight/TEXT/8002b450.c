// sub_8002B450
int __fastcall sub_8002B450(__int16 a1, char a2)
{
  int v2; // $a1
  int result; // $v0

  byte_80066D54 = 0;
  byte_80066D55 = 0;
  word_8005AFE8 = a2;
  v2 = a2 & 0xFFFF;
  result = v2 < 2;
  if ( v2 == 1 )
  {
    word_80066D58 = a1;
    word_80066D5A = 0;
  }
  else if ( v2 >= 2 )
  {
    result = 3;
    if ( v2 == 2 )
    {
      word_80066D58 = 0;
      word_80066D5A = a1;
    }
    else if ( v2 == 3 )
    {
      word_80066D58 = a1;
      word_80066D5A = a1;
    }
  }
  else
  {
    word_80066D58 = 0;
    word_80066D5A = 0;
  }
  return result;
}

