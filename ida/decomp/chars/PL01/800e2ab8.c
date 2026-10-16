// sub_800E2AB8
BOOL __fastcall sub_800E2AB8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E2F44() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E2ED4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E2DF4(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E2D84(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E2E70(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E2D04(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800E2C84(a1) != 0;
              result = true;
              if ( !v2 )
                return sub_800E2C20(a1) != 0 || sub_800E2BC4(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

