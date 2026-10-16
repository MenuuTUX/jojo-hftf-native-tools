// sub_800F71B4
BOOL __fastcall sub_800F71B4(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F72C0() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F7380(a1) != 0;
    result = true;
    if ( !v2 )
      return sub_800F7334(a1) != 0 || sub_800F7274(a1) != 0;
  }
  return result;
}

