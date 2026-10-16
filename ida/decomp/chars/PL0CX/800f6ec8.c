// sub_800F6EC8
BOOL __fastcall sub_800F6EC8(int a1)
{
  bool v2; // dc
  BOOL result; // $v0

  v2 = sub_800F72CC() != 0;
  result = true;
  if ( !v2 )
  {
    v2 = sub_800F73A4(a1) != 0;
    result = true;
    if ( !v2 )
    {
      v2 = sub_800F705C(a1) != 0;
      result = true;
      if ( !v2 )
      {
        v2 = sub_800F71FC(a1) != 0;
        result = true;
        if ( !v2 )
          return sub_800F6F8C(a1) != 0 || sub_800F712C(a1) != 0;
      }
    }
  }
  return result;
}

