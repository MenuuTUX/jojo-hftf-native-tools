// sub_80024F84
int sub_80024F84()
{
  int *v0; // $a0
  unsigned int i; // $v1

  v0 = &dword_80066730;
  for ( i = 0; i < 0x514; ++i )
  {
    *(_BYTE *)v0 = 0;
    v0 = (int *)((char *)v0 + 1);
  }
  byte_80066740[0] = 1;
  return sub_80024FD0(3u);
}

