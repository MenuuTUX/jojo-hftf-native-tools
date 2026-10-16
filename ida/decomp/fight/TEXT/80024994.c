// sub_80024994
char *__fastcall sub_80024994(char *a1)
{
  char *v1; // $s0
  char *result; // $v0
  char v3; // $v0
  __int16 v4; // $a1

  v1 = a1;
  result = (char *)-2147090432;
  if ( a1[361] == 0 )
  {
    result = (char *)(byte_80066C61 & 7);
    if ( (byte_80066C61 & 7) == 0 )
    {
      if ( a1[513] != 0 )
      {
        v4 = *((_WORD *)dword_8005A838 + a1[311]);
      }
      else
      {
        v3 = sub_80025BF8();
        a1 = v1;
        if ( (v3 & 1) != 0 )
          v4 = 258;
        else
          v4 = 257;
      }
      return sub_80024104((int)a1, v4);
    }
  }
  return result;
}

