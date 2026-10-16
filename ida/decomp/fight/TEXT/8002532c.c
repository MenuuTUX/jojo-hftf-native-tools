// sub_8002532C
BOOL sub_8002532C()
{
  _BYTE *v0; // $a0
  unsigned int v1; // $v1
  BOOL result; // $v0

  v0 = (_BYTE *)dword_80073B38;
  v1 = 0;
  do
  {
    *v0 = 0;
    result = ++v1 < 0x3C0;
    ++v0;
  }
  while ( v1 < 0x3C0 );
  return result;
}

