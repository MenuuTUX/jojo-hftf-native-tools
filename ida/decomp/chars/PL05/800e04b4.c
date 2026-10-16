// sub_800E04B4
BOOL __fastcall sub_800E04B4(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E0674() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E06E4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E074C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E07B4(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E0844(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E061C(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800E05C4(a1) != 0;
              result = true;
              if ( !v2 )
                return sub_800E08AC(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

