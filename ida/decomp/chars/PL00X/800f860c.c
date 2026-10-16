// sub_800F860C
BOOL __fastcall sub_800F860C(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F8A20() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800BB784(a1);
    result = false;
    if ( !v2 )
    {
      v2 = sub_800F88D4(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F89B0(a1) != 0;
        result = true;
        if ( !v2 )
        {
          v2 = sub_800F87C8(a1) != 0;
          result = true;
          if ( !v2 )
          {
            v2 = sub_800F8708(a1) != 0;
            result = true;
            if ( !v2 )
              return sub_800F8828(a1) != 0 || sub_800F8944(a1) != 0;
          }
        }
      }
    }
  }
  return result;
}

