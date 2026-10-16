// sub_800F82B8
BOOL __fastcall sub_800F82B8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8744() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F86D4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F85F4(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F8584(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F8670(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F8504(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800F8484(a1) != 0;
              result = true;
              if ( !v2 )
                return sub_800F8420(a1) != 0 || sub_800F83C4(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

