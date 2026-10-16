// sub_800FAA10
char *__fastcall sub_800FAA10(_BYTE *a1)
{
  char *result; // $v0

  sub_80026A04((int)a1);
  result = (char *)(char)a1[77];
  if ( result != (char *)1 )
  {
    ++a1[8];
    if ( byte_80066CC4 == 0 )
    {
      if ( a1[519] != 2 )
      {
LABEL_7:
        sub_800FA6F4((int)a1);
        return sub_80024104((int)a1, 278);
      }
      if ( a1[11] != 0 )
      {
        a1[11] = 0;
        goto LABEL_7;
      }
    }
    a1[11] = 1;
    goto LABEL_7;
  }
  return result;
}

