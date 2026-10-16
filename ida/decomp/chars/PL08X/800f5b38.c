// sub_800F5B38
int __fastcall sub_800F5B38(int a1)
{
  int result; // $v0

  result = sub_800F5EE0();
  if ( result == 0 )
  {
    result = sub_800F5FB0(a1);
    if ( result == 0 )
    {
      result = sub_800F5C0C(a1);
      if ( result == 0 )
      {
        result = sub_800F5D00(a1);
        if ( result == 0 )
        {
          result = sub_800F5DE4(a1);
          if ( result == 0 )
            return sub_800F60C4(a1);
        }
      }
    }
  }
  return result;
}

