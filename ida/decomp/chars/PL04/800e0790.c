// sub_800E0790
BOOL __fastcall sub_800E0790(int a1)
{
  int v1; // $v0
  bool v3; // dc
  BOOL result; // $v0

  if ( v1 != 0 )
  {
    v3 = sub_800E09A0(a1) != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800E08A4(a1) != 0;
      result = true;
      if ( !v3 )
      {
        if ( sub_800E08F8(a1) != 0 )
          return true;
        return sub_800E0AD0(a1) != 0;
      }
    }
  }
  else
  {
    v3 = sub_800E0A4C() != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800E09F8(a1) != 0;
      result = true;
      if ( !v3 )
      {
        v3 = sub_800E09A0(a1) != 0;
        result = true;
        if ( !v3 )
        {
          v3 = sub_800E08A4(a1) != 0;
          result = true;
          if ( !v3 )
          {
            v3 = sub_800E08F8(a1) != 0;
            result = true;
            if ( !v3 )
            {
              v3 = sub_800E0AD0(a1) != 0;
              result = true;
              if ( !v3 )
              {
                v3 = sub_800E094C(a1) == 0;
                result = false;
                if ( !v3 )
                  return true;
              }
            }
          }
        }
      }
    }
  }
  return result;
}

