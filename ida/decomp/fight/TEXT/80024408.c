// sub_80024408
char *__fastcall sub_80024408(__int16 a1, unsigned __int8 a2)
{
  int v2; // $a3

  v2 = (a1 & 0xFF00) >> 8;
  if ( v2 != 0 )
  {
    if ( (_BYTE)a1 == 0 )
      return sub_80024A70(0, a1);
  }
  else if ( (unsigned int)(unsigned __int8)a1 - 64 < 0x20 )
  {
    return sub_80024A70(a2, (unsigned __int8)a1);
  }
  return sub_80023AF4(v2, a2, (unsigned __int8)a1, 192, 255);
}

