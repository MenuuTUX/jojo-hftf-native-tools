// sub_800DFE08
int __fastcall sub_800DFE08(int a1)
{
  int result; // $v0

  result = sub_800E00C8();
  if ( result == 0 )
  {
    result = sub_800E0020(a1);
    if ( result == 0 )
    {
      result = sub_800E0074(a1);
      if ( result == 0 )
      {
        result = sub_800DFF5C(a1);
        if ( result == 0 )
        {
          result = sub_800E0128(a1);
          if ( result == 0 )
          {
            result = sub_800DFFC4(a1);
            if ( result == 0 )
            {
              result = sub_800DFF04(a1);
              if ( result == 0 )
                return sub_800DFE9C(a1);
            }
          }
        }
      }
    }
  }
  return result;
}

