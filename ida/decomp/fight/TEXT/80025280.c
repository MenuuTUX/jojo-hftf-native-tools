// sub_80025280
unsigned __int64 sub_80025280()
{
  int *v0; // $a1
  char *v1; // $a0
  unsigned int i; // $v1

  v0 = &dword_80066CD8;
  v1 = byte_80066D70;
  for ( i = 0; i < 0x98; ++i )
  {
    *(_BYTE *)v0 = 0;
    v0 = (int *)((char *)v0 + 1);
    *v1++ = 0;
  }
  byte_80066D72 = 1;
  return 0x8006000000000001LL;
}

