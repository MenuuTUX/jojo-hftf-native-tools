// sub_800F7828
int __fastcall sub_800F7828(_BYTE *a1)
{
  int result; // $v0

  if ( a1[508] == 1 )
    return sub_800F79AC();
  result = (unsigned __int8)a1[519];
  if ( a1[519] == 0 )
  {
    result = sub_800BB2A4((int)a1, 9);
    a1[396] = 0;
  }
  return result;
}

