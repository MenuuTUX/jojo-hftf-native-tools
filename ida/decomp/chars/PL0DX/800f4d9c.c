// sub_800F4D9C
int __fastcall sub_800F4D9C(int a1)
{
  int result; // $v0

  result = sub_800F5108();
  if ( result == 0 )
  {
    result = sub_800F4E60(a1);
    if ( result == 0 )
    {
      result = sub_800F4FB0(a1);
      if ( result == 0 )
      {
        result = sub_800F505C(a1);
        if ( result == 0 )
          return sub_800F4F08(a1);
      }
    }
  }
  return result;
}

