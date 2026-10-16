// sub_800E16C4
int __fastcall sub_800E16C4(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 3);
  result = 5;
  if ( v1 != 3 )
  {
    result = -2146566144;
    if ( v1 != 5 )
      return (*((int (**)(void))&loc_800E1B94 + v1))();
  }
  return result;
}

