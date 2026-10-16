// sub_800F8DFC
BOOL __fastcall sub_800F8DFC(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F9078() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F8F24(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F9284(a1) != 0;
      result = true;
      if ( !v2 )
      {
        if ( sub_800F8FCC(a1) != 0 )
        {
          return true;
        }
        else
        {
          if ( byte_80066CC4 != 0 )
            return sub_800F90FC(a1) != 0;
          v2 = sub_800F91D4(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800F90FC(a1) != 0;
        }
      }
    }
  }
  return result;
}

