// sub_800F57C0
int __fastcall sub_800F57C0(int a1)
{
  int result; // $v0

  sub_800F5954();
  sub_800F5A4C(a1);
  result = sub_800F5E00(a1);
  if ( result == 0 )
  {
    result = sub_800F5F54(a1);
    if ( result == 0 )
    {
      result = sub_800F5B44(a1);
      if ( result == 0 )
      {
        result = sub_800F58B8(a1);
        if ( result == 0 )
        {
          result = sub_800F626C(a1);
          if ( result == 0 )
          {
            result = sub_800F5C64(a1);
            if ( result == 0 )
              return sub_800F6078(a1);
          }
        }
      }
    }
  }
  return result;
}

