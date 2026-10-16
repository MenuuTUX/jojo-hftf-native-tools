// sub_800F88C8
BOOL __fastcall sub_800F88C8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8F9C() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F8EC4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F8D34(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F8C64(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F8B50(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800F899C(a1) != 0 || sub_800F8A80(a1) != 0;
        }
      }
    }
  }
  return result;
}

