// sub_800E2E0C
BOOL __fastcall sub_800E2E0C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E3220(a1) != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800BB784(a1);
    result = false;
    if ( !v2 )
    {
      v2 = sub_800E30D4(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E31B0(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E2FC8(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E2F08(a1) != 0;
            result = true;
            if ( !v2 )
              return sub_800E3028(a1) != 0 || sub_800E3144(a1) != 0;
          }
        }
      }
    }
  }
  return result;
}

