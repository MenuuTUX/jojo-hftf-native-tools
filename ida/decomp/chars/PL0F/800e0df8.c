// sub_800E0DF8
BOOL __fastcall sub_800E0DF8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E0F30() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E1148(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E0F8C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E0ED8(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E11FC(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800E0FE4(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800E103C(a1) != 0;
              result = true;
              if ( !v2 )
              {
                v2 = sub_800E125C(a1) != 0;
                result = true;
                if ( !v2 )
                  return sub_800E12DC(a1) != 0 || sub_800E11A4(a1) != 0;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

