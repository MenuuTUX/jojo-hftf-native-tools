// sub_800A8970
int sub_800A8970()
{
  int v0; // $v0
  int result; // $v0

  sub_800BC608((int)&dword_800CDD50[228 * (unsigned __int8)byte_80066CA4]);
  byte_800CD3A1 = 5;
  byte_800CD731 = 5;
  byte_800CDE95 = 30;
  byte_800CD3AD = 30;
  byte_800CE225 = 30;
  byte_800CD73D = 30;
  byte_800CD73F = 5;
  sub_800C80F8((int)&byte_800CD5F8, 2, 64, 80, 24);
  byte_800CD462 = 25;
  byte_800CD7F2 = 25;
  byte_800CDF4A = 25;
  byte_800CE2DA = 25;
  byte_800CE0EA = 0;
  byte_800CE0E9 = 0;
  byte_800CE0E8 = 0;
  byte_800CE0E7 = 0;
  byte_800CDD5A = 0;
  byte_800CDD59 = 0;
  byte_800CDD58 = 0;
  byte_800CDD57 = 0;
  byte_800CD602 = 0;
  byte_800CD601 = 0;
  byte_800CD600 = 0;
  byte_800CD5FF = 0;
  byte_800CD272 = 0;
  byte_800CD271 = 0;
  byte_800CD270 = 0;
  byte_800CD26F = 0;
  LOWORD(dword_80066CB4[3]) = -19455;
  sub_80025354(6u);
  sub_800C7458((int)dword_800CDD50, 3, 180);
  v0 = sub_80025548(6u, 4, 1);
  if ( v0 != 0 )
    *(_DWORD *)(v0 + 128) = dword_800CDD50;
  result = sub_80025548(6u, 4, 1);
  if ( result != 0 )
    *(_DWORD *)(result + 128) = &dword_800CE0E0;
  return result;
}

