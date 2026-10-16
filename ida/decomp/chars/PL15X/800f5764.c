// sub_800F5764
int __fastcall sub_800F5764(int a1)
{
  int result; // $v0

  result = sub_800F58AC();
  if ( result == 0 )
  {
    result = sub_800F58FC(a1);
    if ( result == 0 )
    {
      result = sub_800F5860(a1);
      if ( result == 0 )
      {
        result = sub_800F5814(a1);
        if ( result == 0 )
          return sub_800F57C8(a1);
      }
    }
  }
  return result;
}

