// sub_800E3108
BOOL __fastcall sub_800E3108(int a1)
{
  int v1; // $v0
  bool v3; // dc
  BOOL result; // $v0

  if ( v1 != 0 )
  {
    v3 = sub_800E349C(a1) != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800E33EC(a1) != 0;
      result = true;
      if ( !v3 )
      {
        v3 = sub_800E321C(a1) != 0;
        result = true;
        if ( !v3 )
        {
          v3 = sub_800E3294(a1) != 0;
          result = true;
          if ( !v3 )
          {
            v3 = sub_800E338C(a1) == 0;
            result = false;
            if ( !v3 )
              return true;
          }
        }
      }
    }
  }
  else
  {
    v3 = sub_800E350C(a1) != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800E3444(a1) != 0;
      result = true;
      if ( !v3 )
      {
        v3 = sub_800E349C(a1) != 0;
        result = true;
        if ( !v3 )
        {
          v3 = sub_800E33EC(a1) != 0;
          result = true;
          if ( !v3 )
          {
            v3 = sub_800E321C(a1) != 0;
            result = true;
            if ( !v3 )
            {
              if ( sub_800E3294(a1) != 0 )
                return true;
              return sub_800E338C(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

