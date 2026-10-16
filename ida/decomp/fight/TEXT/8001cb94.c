// sub_8001CB94
int sub_8001CB94()
{
  int v0; // $s2
  int result; // $v0

  sub_8003F940();
  v0 = 0;
  if ( byte_8006D2D1 != 9 && (byte_80066C6C == 0 || byte_80066C6C == 5) )
    v0 = 1;
  do
  {
    sub_80018034((int)dword_8008A00C, v0 != 0);
    while ( byte_80079247 == 0 )
      sub_80010914(1);
    result = (unsigned __int8)byte_80079250;
  }
  while ( byte_80079250 != 0 );
  return result;
}

