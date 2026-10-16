// sub_800F8F64
BOOL __fastcall sub_800F8F64(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F9254() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F92E4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F910C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F90AC(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F9054(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800F917C(a1) != 0 || sub_800F91E8(a1) != 0;
        }
      }
    }
  }
  return result;
}

