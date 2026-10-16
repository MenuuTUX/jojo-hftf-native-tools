// sub_800E12EC
BOOL __fastcall sub_800E12EC(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E15A8() != 0;
  result = true;
  if ( !v2 )
  {
    result = sub_800BB784(a1);
    if ( !result )
    {
      v2 = sub_800E16F8(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E16A4(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E1500(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E1554(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800E144C(a1) != 0;
              result = true;
              if ( !v2 )
              {
                v2 = sub_800E13AC(a1) != 0;
                result = true;
                if ( !v2 )
                  return sub_800E13FC(a1) != 0 || sub_800E149C(a1) != 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

