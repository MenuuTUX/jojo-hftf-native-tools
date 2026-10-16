// sub_800E2BC8
BOOL __fastcall sub_800E2BC8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E2E80() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E2F08(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E2DB8(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800E2E28(a1) != 0 || sub_800E2D60(a1) != 0;
    }
  }
  return result;
}

