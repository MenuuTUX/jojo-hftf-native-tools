// sub_8001E6DC
int __fastcall sub_8001E6DC(unsigned __int8 a1)
{
  int result; // $v0

  sub_8001D984((int)jpt_800F62F4, 755);
  do
  {
    sub_80018034((int)&loc_800FA800, *((__int16 *)dword_8005A1C8 + a1));
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    result = (unsigned __int8)byte_80079250;
  }
  while ( byte_80079250 != 0 );
  return result;
}

