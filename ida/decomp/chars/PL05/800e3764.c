// sub_800E3764
BOOL __fastcall sub_800E3764(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E3A54() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E3AE4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E390C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E38AC(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E3854(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800E397C(a1) != 0 || sub_800E39E8(a1) != 0;
        }
      }
    }
  }
  return result;
}

