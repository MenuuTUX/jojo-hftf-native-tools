// sub_8001C72C
int __fastcall sub_8001C72C(unsigned __int8 a1, int a2, int a3, int a4)
{
  unsigned __int16 v6; // $s1
  int result; // $v0

  v6 = a1;
  LOBYTE(result) = SsVabOpenHeadSticky(a2, a1, a4);
  byte_8008A000[a1] = result;
  result = (char)result;
  if ( (char)result != -1 )
  {
    SpuSetTransferMode(0);
    SsVabTransBody(a3, v6);
    do
      result = SsVabTransCompleted(0) << 16;
    while ( result == 0 );
  }
  return result;
}

