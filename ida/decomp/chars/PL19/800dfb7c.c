// sub_800DFB7C
int __fastcall sub_800DFB7C(int a1)
{
  int result; // $v0

  result = sub_800DFD3C();
  if ( result == 0 )
  {
    result = sub_800DFD8C(a1);
    if ( result == 0 )
    {
      result = sub_800DFC88(a1);
      if ( result == 0 )
      {
        result = sub_800DFBF0(a1);
        if ( result == 0 )
        {
          result = sub_800DFC3C(a1);
          if ( result == 0 )
            return sub_800DFCD4(a1);
        }
      }
    }
  }
  return result;
}

