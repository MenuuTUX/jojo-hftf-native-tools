// sub_8001D984
int __fastcall sub_8001D984(int a1, int a2)
{
  int result; // $v0

  do
  {
    sub_80018034(a1, a2);
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    result = (unsigned __int8)byte_80079250;
  }
  while ( byte_80079250 != 0 );
  return result;
}

