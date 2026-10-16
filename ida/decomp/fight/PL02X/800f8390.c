// sub_800F8390
BOOL __fastcall sub_800F8390(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8550(a1) != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F85B0(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F8674(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F8618(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F847C(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800F86D8(a1) != 0 || sub_800F84E0(a1) != 0;
        }
      }
    }
  }
  return result;
}

