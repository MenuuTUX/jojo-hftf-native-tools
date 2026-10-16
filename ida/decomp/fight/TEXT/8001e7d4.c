// sub_8001E7D4
int __fastcall sub_8001E7D4(unsigned __int8 a1)
{
  __int16 *v1; // $s2
  int result; // $v0

  v1 = (__int16 *)dword_8005A1FC + a1;
  do
  {
    sub_80018034((int)&dword_800DE000, *v1);
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    result = (unsigned __int8)byte_80079250;
  }
  while ( byte_80079250 != 0 );
  return result;
}

