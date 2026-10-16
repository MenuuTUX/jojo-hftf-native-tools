// sub_800E07C0
BOOL __fastcall sub_800E07C0(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E0A88() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E0B70(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E0A18(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800E0B00(a1) != 0 || sub_800E09C0(a1) != 0;
    }
  }
  return result;
}

