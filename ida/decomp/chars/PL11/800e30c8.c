// sub_800E30C8
BOOL __fastcall sub_800E30C8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E379C() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E36C4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E3534(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800E3464(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800E3350(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800E319C(a1) != 0 || sub_800E3280(a1) != 0;
        }
      }
    }
  }
  return result;
}

