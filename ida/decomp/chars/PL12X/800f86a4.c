// sub_800F86A4
BOOL __fastcall sub_800F86A4(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8A98() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F8A28(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F89B8(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F8948(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F88D4(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F8858(a1) != 0;
            result = true;
            if ( !v2 )
              return sub_800F87F8(a1) != 0 || sub_800F87A0(a1) != 0;
          }
        }
      }
    }
  }
  return result;
}

