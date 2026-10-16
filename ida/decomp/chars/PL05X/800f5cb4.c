// sub_800F5CB4
BOOL __fastcall sub_800F5CB4(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F5E74() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F5EE4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F5F4C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F5FB4(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F6044(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F5E1C(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800F5DC4(a1) != 0;
              result = true;
              if ( !v2 )
                return sub_800F60AC(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

