// sub_800A6780
int *sub_800A6780()
{
  char *v0; // $a0
  unsigned int i; // $v1

  dword_80073B38 = (int)dword_800CD988;
  sub_800A74F8();
  v0 = byte_80066CA0;
  for ( i = 0; i < 0x34; ++i )
    *v0++ = 0;
  byte_800CDE86 = 0;
  byte_800CE216 = 1;
  byte_80066C74 = 0;
  byte_8006D301 = 0;
  return dword_800CDD50;
}

