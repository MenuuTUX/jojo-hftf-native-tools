// sub_800F6AEC
BOOL __fastcall sub_800F6AEC(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F6DA8() != 0;
  result = true;
  if ( !v2 )
  {
    result = sub_800BB784(a1);
    if ( !result )
    {
      v2 = sub_800F6EF8(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F6EA4(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F6D00(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F6D54(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800F6C4C(a1) != 0;
              result = true;
              if ( !v2 )
              {
                v2 = sub_800F6BAC(a1) != 0;
                result = true;
                if ( !v2 )
                  return sub_800F6BFC(a1) != 0 || sub_800F6C9C(a1) != 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

