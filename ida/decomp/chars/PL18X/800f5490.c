// sub_800F5490
int __fastcall sub_800F5490(int a1)
{
  int result; // $v0

  result = sub_800F5640();
  if ( result == 0 )
  {
    result = sub_800F55EC(a1);
    if ( result == 0 )
    {
      result = sub_800F559C(a1);
      if ( result == 0 )
      {
        result = sub_800F5550(a1);
        if ( result == 0 )
        {
          result = sub_800F5504(a1);
          if ( result == 0 )
            return sub_800F56A8(a1);
        }
      }
    }
  }
  return result;
}

