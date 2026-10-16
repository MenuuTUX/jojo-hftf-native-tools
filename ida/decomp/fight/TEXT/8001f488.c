// sub_8001F488
int __fastcall sub_8001F488(int a1, unsigned __int8 *a2)
{
  int result; // $v0

  result = *a2;
  if ( *a2 != 0 )
  {
    result = a2[1];
    if ( a2[1] != 0 )
      return sub_8001F380(a1, (int)a2);
  }
  return result;
}

