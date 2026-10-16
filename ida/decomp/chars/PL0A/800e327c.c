// sub_800E327C
BOOL __fastcall sub_800E327C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E3418() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E34E4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E334C(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800E33B8(a1) != 0 || sub_800E3484(a1) != 0;
    }
  }
  return result;
}

