// sub_800E2FE8
BOOL __fastcall sub_800E2FE8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E326C() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E32E8(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E30FC(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800E3170(a1) != 0 || sub_800E31E4(a1) != 0;
    }
  }
  return result;
}

