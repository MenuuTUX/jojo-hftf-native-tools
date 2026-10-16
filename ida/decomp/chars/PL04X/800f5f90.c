// sub_800F5F90
BOOL __fastcall sub_800F5F90(int a1)
{
  int v1; // $v0
  bool v3; // dc
  BOOL result; // $v0

  if ( v1 != 0 )
  {
    v3 = sub_800F61A0(a1) != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800F60A4(a1) != 0;
      result = true;
      if ( !v3 )
      {
        if ( sub_800F60F8(a1) != 0 )
          return true;
        return sub_800F62D0(a1) != 0;
      }
    }
  }
  else
  {
    v3 = sub_800F624C() != 0;
    result = true;
    if ( !v3 )
    {
      v3 = sub_800F61F8(a1) != 0;
      result = true;
      if ( !v3 )
      {
        v3 = sub_800F61A0(a1) != 0;
        result = true;
        if ( !v3 )
        {
          v3 = sub_800F60A4(a1) != 0;
          result = true;
          if ( !v3 )
          {
            v3 = sub_800F60F8(a1) != 0;
            result = true;
            if ( !v3 )
            {
              v3 = sub_800F62D0(a1) != 0;
              result = true;
              if ( !v3 )
              {
                v3 = sub_800F614C(a1) == 0;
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

