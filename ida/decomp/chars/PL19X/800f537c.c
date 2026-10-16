// sub_800F537C
int __fastcall sub_800F537C(int a1)
{
  int result; // $v0

  result = sub_800F553C();
  if ( result == 0 )
  {
    result = sub_800F558C(a1);
    if ( result == 0 )
    {
      result = sub_800F5488(a1);
      if ( result == 0 )
      {
        result = sub_800F53F0(a1);
        if ( result == 0 )
        {
          result = sub_800F543C(a1);
          if ( result == 0 )
            return sub_800F54D4(a1);
        }
      }
    }
  }
  return result;
}

