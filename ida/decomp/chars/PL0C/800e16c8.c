// sub_800E16C8
BOOL __fastcall sub_800E16C8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E1ACC() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E1BA4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E185C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E19FC(a1) != 0;
        result = true;
        if ( !v2 )
          return sub_800E178C(a1) != 0 || sub_800E192C(a1) != 0;
      }
    }
  }
  return result;
}

