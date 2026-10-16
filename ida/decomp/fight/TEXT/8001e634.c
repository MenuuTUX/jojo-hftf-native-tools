// sub_8001E634
int __fastcall sub_8001E634(unsigned __int8 a1)
{
  int result; // $v0

  sub_8001D984((int)jpt_800E052C, 760);
  do
  {
    sub_80018034((int)&loc_800E2000, *((__int16 *)dword_8005A194 + a1));
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    result = (unsigned __int8)byte_80079250;
  }
  while ( byte_80079250 != 0 );
  return result;
}

