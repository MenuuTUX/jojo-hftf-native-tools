// sub_8004EF2C
int __fastcall sub_8004EF2C(unsigned __int8 *a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = a1[70];
  if ( v1 == 3 )
    return sub_8004F6B8((int)a1, a1[71]);
  result = 2;
  if ( a1[70] >= 4u )
  {
    result = 4;
    if ( v1 == 4 )
    {
      if ( a1[72] != 0 )
        return sub_8004F6F8((int)a1);
      else
        return sub_8004F6D8((int)a1, a1[71]);
    }
  }
  else if ( v1 == 2 )
  {
    return sub_8004F698((int)a1, a1[71]);
  }
  return result;
}

