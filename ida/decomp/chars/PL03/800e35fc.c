// sub_800E35FC
BOOL __fastcall sub_800E35FC(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800E3878() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800E3724(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800E3A84(a1) != 0;
      result = true;
      if ( !v2 )
      {
        if ( sub_800E37CC(a1) != 0 )
        {
          return true;
        }
        else
        {
          if ( byte_80066CC4 != 0 )
            return sub_800E38FC(a1) != 0;
          v2 = sub_800E39D4(a1) != 0;
          result = true;
          if ( !v2 )
            return sub_800E38FC(a1) != 0;
        }
      }
    }
  }
  return result;
}

