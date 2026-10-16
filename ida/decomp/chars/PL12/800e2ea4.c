// sub_800E2EA4
BOOL __fastcall sub_800E2EA4(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E3298() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E3228(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E31B8(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E3148(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E30D4(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E3058(a1) != 0;
            result = true;
            if ( !v2 )
              return sub_800E2FF8(a1) != 0 || sub_800E2FA0(a1) != 0;
          }
        }
      }
    }
  }
  return result;
}

