// sub_800E2C1C
BOOL __fastcall sub_800E2C1C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E2F28() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800BB784(a1);
    result = false;
    if ( !v2 )
    {
      v2 = sub_800E319C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E320C(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E303C(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E30AC(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800E2EA4(a1) != 0;
              result = true;
              if ( !v2 )
                return sub_800E3130(a1) != 0 || sub_800E327C(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

