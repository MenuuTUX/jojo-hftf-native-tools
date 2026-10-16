// sub_8001824C
int __fastcall sub_8001824C(char a1)
{
  int result; // $v0

  if ( a1 == 2 )
  {
    do
      result = DsStartReadySystem((int)sub_800182D4, 600);
    while ( result == 0 );
  }
  else
  {
    do
      result = sub_80049824(byte_80079232, (int)&dword_80079210, 6u, (int)sub_8001824C, -1);
    while ( result == 0 );
  }
  return result;
}

