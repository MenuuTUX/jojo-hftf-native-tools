// sub_800F8908
BOOL __fastcall sub_800F8908(int a1)
{
  int v1; // $v0
  bool v3; // dc
  BOOL result; // $v0

  if ( v1 != 0 )
  {
    v3 = sub_800F8C9C(a1) != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800F8BEC(a1) != 0;
      result = true;
      if ( !v3 )
      {
        v3 = sub_800F8A1C(a1) != 0;
        result = true;
        if ( !v3 )
        {
          v3 = sub_800F8A94(a1) != 0;
          result = true;
          if ( !v3 )
          {
            v3 = sub_800F8B8C(a1) == 0;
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
    v3 = sub_800F8D0C(a1) != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800F8C44(a1) != 0;
      result = true;
      if ( !v3 )
      {
        v3 = sub_800F8C9C(a1) != 0;
        result = true;
        if ( !v3 )
        {
          v3 = sub_800F8BEC(a1) != 0;
          result = true;
          if ( !v3 )
          {
            v3 = sub_800F8A1C(a1) != 0;
            result = true;
            if ( !v3 )
            {
              if ( sub_800F8A94(a1) != 0 )
                return true;
              return sub_800F8B8C(a1) != 0;
            }
          }
        }
      }
    }
  }
  return result;
}

