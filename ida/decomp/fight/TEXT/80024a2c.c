// sub_80024A2C
char *__fastcall sub_80024A2C(int a1)
{
  char *result; // $v0

  result = (char *)-2147090432;
  if ( *(_BYTE *)(a1 + 361) == 0 )
  {
    result = (char *)(byte_80066C61 & 7);
    if ( (byte_80066C61 & 7) == 0 )
      return sub_80024104(a1, 259);
  }
  return result;
}

