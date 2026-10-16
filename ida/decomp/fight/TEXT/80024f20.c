// sub_80024F20
BOOL sub_80024F20()
{
  int *v0; // $a0
  unsigned int i; // $v1

  v0 = dword_800782B8;
  for ( i = 0; i < 0xF3C; ++i )
  {
    *(_BYTE *)v0 = 0;
    v0 = (int *)((char *)v0 + 1);
  }
  sub_80024FD0(0);
  sub_80024FD0(1u);
  sub_80024FD0(2u);
  sub_800250F8(0);
  return sub_80025194(0);
}

