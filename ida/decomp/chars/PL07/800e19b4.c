// sub_800E19B4
BOOL __fastcall sub_800E19B4(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E1AC0() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E1B80(a1) != 0;
    result = true;
    if ( !v2 )
      return sub_800E1B34(a1) != 0 || sub_800E1A74(a1) != 0;
  }
  return result;
}

