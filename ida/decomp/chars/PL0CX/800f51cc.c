// sub_800F51CC
int __fastcall sub_800F51CC(int a1)
{
  int result; // $v0

  result = sub_800F56B8();
  if ( result == 0 )
  {
    result = sub_800F57C4(a1);
    if ( result == 0 )
    {
      result = sub_800F53A8(a1);
      if ( result == 0 )
      {
        result = sub_800F55B8(a1);
        if ( result == 0 )
        {
          result = sub_800F52A0(a1);
          if ( result == 0 )
            return sub_800F54B0(a1);
        }
      }
    }
  }
  return result;
}

