// sub_800300C0
int __fastcall sub_800300C0(unsigned __int8 *a1)
{
  int v2; // $v1
  int result; // $v0

  v2 = *a1;
  if ( v2 == 4 )
    return sub_80030318((int)a1);
  result = 2;
  if ( v2 == 3 )
  {
    a1[1] = 0;
  }
  else
  {
    a1[1] = 1;
    if ( v2 == 2 )
    {
      a1[224] = -64;
      a1[228] = 32;
      a1[232] = 32;
      return 32;
    }
    else
    {
      sub_8003071C((int)a1);
      return sub_800306A0((int)a1);
    }
  }
  return result;
}

