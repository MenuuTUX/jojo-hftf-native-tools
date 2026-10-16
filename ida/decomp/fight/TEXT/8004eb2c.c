// sub_8004EB2C
int __fastcall sub_8004EB2C(unsigned __int8 *a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = a1[70];
  if ( v1 == 3 )
    return sub_8004F698((int)a1, a1[228]);
  result = 2;
  if ( a1[70] >= 4u )
  {
    result = 4;
    if ( v1 == 4 )
      return sub_8004F6D8((int)a1, a1[71]);
  }
  else if ( v1 == 2 )
  {
    return sub_8004F684((int)a1);
  }
  return result;
}

