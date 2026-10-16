// sub_800F87E8
BOOL __fastcall sub_800F87E8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8A6C() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F8AE8(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F88FC(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800F8970(a1) != 0 || sub_800F89E4(a1) != 0;
    }
  }
  return result;
}

