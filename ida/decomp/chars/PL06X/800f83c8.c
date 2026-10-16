// sub_800F83C8
BOOL __fastcall sub_800F83C8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8680() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F8708(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F85B8(a1) != 0;
      result = true;
      if ( !v2 )
        return sub_800F8628(a1) != 0 || sub_800F8560(a1) != 0;
    }
  }
  return result;
}

