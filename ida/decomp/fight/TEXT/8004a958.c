// sub_8004A958
int sub_8004A958()
{
  int v0; // $v1
  int v1; // $v0

  sub_8004C2D0();
  ++dword_800630E8;
  v0 = dword_800630F4[(unsigned __int8)byte_800630A4];
  if ( v0 != 0 )
    v1 = 60 * v0;
  else
    v1 = 30;
  dword_800630E4 = v1;
  sub_8004BE3C(byte_800630A4, (char *)dword_800630AC, nullptr, 1);
  return 0;
}

