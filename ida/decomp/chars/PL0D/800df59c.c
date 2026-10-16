// sub_800DF59C
int __fastcall sub_800DF59C(int a1)
{
  int result; // $v0

  result = sub_800DF908();
  if ( result == 0 )
  {
    result = sub_800DF660(a1);
    if ( result == 0 )
    {
      result = sub_800DF7B0(a1);
      if ( result == 0 )
      {
        result = sub_800DF85C(a1);
        if ( result == 0 )
          return sub_800DF708(a1);
      }
    }
  }
  return result;
}

