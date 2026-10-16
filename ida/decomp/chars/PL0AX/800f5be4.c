// sub_800F5BE4
int __fastcall sub_800F5BE4(int a1)
{
  int result; // $v0

  result = sub_800F5D40();
  if ( result == 0 )
  {
    result = sub_800F5DE0(a1);
    if ( result == 0 )
    {
      result = sub_800F5D90(a1);
      if ( result == 0 )
      {
        result = sub_800F5C58(a1);
        if ( result == 0 )
        {
          result = sub_800F5CA8(a1);
          if ( result == 0 )
            return sub_800F5CF4(a1);
        }
      }
    }
  }
  return result;
}

