// sub_80024EC8
BOOL sub_80024EC8()
{
  __int16 *v0; // $a0
  unsigned int v1; // $v1
  BOOL result; // $v0

  v0 = &word_80066C48;
  v1 = 0;
  do
  {
    *(_BYTE *)v0 = 0;
    result = ++v1 < 0x50;
    v0 = (__int16 *)((char *)v0 + 1);
  }
  while ( v1 < 0x50 );
  return result;
}

