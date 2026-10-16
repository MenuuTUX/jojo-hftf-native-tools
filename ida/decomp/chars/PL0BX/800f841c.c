// sub_800F841C
BOOL __fastcall sub_800F841C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8728() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800BB784(a1);
    result = false;
    if ( !v2 )
    {
      v2 = sub_800F899C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F8A0C(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F883C(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F88AC(a1) != 0;
            result = true;
            if ( !v2 )
            {
              v2 = sub_800F86A4(a1) != 0;
              result = true;
              if ( !v2 )
                return sub_800F8930(a1) != 0 || sub_800F8A7C(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

