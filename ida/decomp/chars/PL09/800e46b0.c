// sub_800E46B0
char *__fastcall sub_800E46B0(int a1)
{
  unsigned int v1; // $v1
  char *result; // $v0
  __int16 v3; // $a1

  v1 = *(unsigned __int8 *)(a1 + 4);
  result = (char *)(v1 < 2);
  if ( v1 == 1 )
  {
    v3 = 299;
    return sub_80024104(a1, v3);
  }
  if ( *(unsigned __int8 *)(a1 + 4) < 2u )
  {
    v3 = 298;
    if ( *(_BYTE *)(a1 + 4) != 0 )
      return result;
    return sub_80024104(a1, v3);
  }
  result = (char *)2;
  v3 = 300;
  if ( v1 == 2 )
    return sub_80024104(a1, v3);
  return result;
}

