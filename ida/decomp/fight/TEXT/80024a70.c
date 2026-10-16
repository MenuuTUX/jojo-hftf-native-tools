// sub_80024A70
char *__fastcall sub_80024A70(unsigned __int8 a1, __int16 a2)
{
  int v3; // $a1
  char v4; // $v0
  char *v5; // $a1
  char *result; // $v0

  v3 = (unsigned __int16)(a2 & 0x300) >> 8;
  if ( v3 != 0 )
    a1 = v3 + 1;
  v4 = 6;
  if ( a1 >= 2u )
    v4 = 4;
  byte_8008A000[a1 + 19368] = v4;
  v5 = &byte_8008A000[a1];
  result = &byte_8008A000[2 * a1];
  v5[19364] = 1;
  *((_WORD *)result + 9678) = a2;
  *((_WORD *)result + 9686) = 192;
  v5[19380] = 1;
  return result;
}

