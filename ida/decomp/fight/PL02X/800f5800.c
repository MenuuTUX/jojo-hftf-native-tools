// sub_800F5800
int __fastcall sub_800F5800(int a1)
{
  int v1; // $v0
  int result; // $v0

  if ( v1 != 0 || (result = sub_800F5AD0(a1)) == 0 )
  {
    result = sub_800F5984(a1);
    if ( result == 0 )
    {
      result = sub_800F58E8(a1);
      if ( result == 0 )
      {
        result = sub_800F5A38(a1);
        if ( result == 0 )
        {
          result = sub_800F5938(a1);
          if ( result == 0 )
          {
            result = sub_800F59D4(a1);
            if ( result == 0 )
            {
              result = sub_800F589C(a1);
              if ( result == 0 )
                return sub_800F5A84(a1);
            }
          }
        }
      }
    }
  }
  return result;
}

