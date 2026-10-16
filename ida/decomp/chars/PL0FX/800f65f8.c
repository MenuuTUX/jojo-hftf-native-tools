// sub_800F65F8
BOOL __fastcall sub_800F65F8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F6730() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F6948(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F678C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F66D8(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F69FC(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F67E4(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800F683C(a1) != 0;
              result = true;
              if ( !v2 )
              {
                v2 = sub_800F6A5C(a1) != 0;
                result = true;
                if ( !v2 )
                  return sub_800F6ADC(a1) != 0 || sub_800F69A4(a1) != 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

