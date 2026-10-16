// sub_800F8A7C
BOOL __fastcall sub_800F8A7C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8C18() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F8CE4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F8B4C(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800F8BB8(a1) != 0 || sub_800F8C84(a1) != 0;
    }
  }
  return result;
}

