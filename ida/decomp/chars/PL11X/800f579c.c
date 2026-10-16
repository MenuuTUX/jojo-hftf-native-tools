// sub_800F579C
int __fastcall sub_800F579C(int a1)
{
  int result; // $v0

  result = sub_800F5C74();
  if ( result == 0 )
  {
    result = sub_800F5A34(a1);
    if ( result == 0 )
    {
      result = sub_800F5BD0(a1);
      if ( result == 0 )
      {
        result = sub_800F5980(a1);
        if ( result == 0 )
          return sub_800F5860(a1);
      }
    }
  }
  return result;
}

