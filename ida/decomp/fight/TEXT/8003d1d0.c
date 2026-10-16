// sub_8003D1D0
// __eqsf2
// doubtful name
int __fastcall sub_8003D1D0(int a1, int a2)
{
  int result; // $v0

  if ( a1 == a2 )
    return 0;
  result = 1;
  if ( (a1 & 0x7FFFFFFF) == 0 )
  {
    result = 1;
    if ( (a2 & 0x7FFFFFFF) == 0 )
      return 0;
  }
  return result;
}

