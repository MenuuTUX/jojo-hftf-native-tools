// sub_800F5B54
int __fastcall sub_800F5B54(int a1)
{
  int result; // $v0

  result = sub_800F5C04();
  if ( result == 0 )
  {
    result = sub_800F5CA0(a1);
    if ( result == 0 )
    {
      result = sub_800F5CF0(a1);
      if ( result == 0 )
      {
        result = sub_800F5C54(a1);
        if ( result == 0 )
          return sub_800F5BB8(a1);
      }
    }
  }
  return result;
}

