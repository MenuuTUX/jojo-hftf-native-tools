// sub_800F6D0C
char *__fastcall sub_800F6D0C(_BYTE *a1)
{
  char *result; // $v0
  unsigned __int8 v3; // $a0
  int v4; // $v0

  sub_80026A04((int)a1);
  result = (char *)(char)a1[77];
  if ( a1[77] != 0 )
  {
    v3 = a1[310] + 4;
    ++a1[7];
    v4 = sub_80025548(v3, 0, 1);
    if ( v4 != 0 )
      *(_DWORD *)(v4 + 128) = a1;
    return sub_80024104((int)a1, 291);
  }
  return result;
}

