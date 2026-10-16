// sub_800F6F94
int __fastcall sub_800F6F94(unsigned __int8 *a1)
{
  unsigned int v1; // $v1
  int result; // $v0
  int v3; // $v0

  v1 = a1[7];
  result = v1 < 2;
  if ( v1 == 1 )
    return sub_800F7010();
  if ( a1[7] < 2u )
  {
    if ( a1[7] != 0 )
      return result;
    a1[7] = 1;
    return sub_800F7010();
  }
  result = 2;
  if ( v1 == 2 )
  {
    v3 = a1[6];
    a1[7] = 0;
    a1[8] = 0;
    result = v3 + 1;
    a1[6] = result;
  }
  return result;
}

