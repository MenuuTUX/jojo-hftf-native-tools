// sub_800F5FC0
BOOL __fastcall sub_800F5FC0(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F6288() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F6370(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F6218(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800F6300(a1) != 0 || sub_800F61C0(a1) != 0;
    }
  }
  return result;
}

