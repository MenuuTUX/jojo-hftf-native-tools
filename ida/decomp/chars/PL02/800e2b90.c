// sub_800E2B90
BOOL __fastcall sub_800E2B90(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E2D50() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E2DB0(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E2E74(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E2E18(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E2C7C(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800E2ED8(a1) != 0 || sub_800E2CE0(a1) != 0;
        }
      }
    }
  }
  return result;
}

