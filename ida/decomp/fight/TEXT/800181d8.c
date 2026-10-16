// sub_800181D8
int __fastcall sub_800181D8(char a1)
{
  int result; // $v0

  if ( a1 == 2 )
  {
    byte_80079246 = 1;
    return 1;
  }
  else
  {
    do
      result = sub_80049824(byte_80079232, (int)&dword_80079210, 0x15u, (int)sub_800181D8, -1);
    while ( result == 0 );
  }
  return result;
}

