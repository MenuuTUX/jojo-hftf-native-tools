// sub_800DFC90
int __fastcall sub_800DFC90(int a1)
{
  int result; // $v0

  result = sub_800DFE40();
  if ( result == 0 )
  {
    result = sub_800DFDEC(a1);
    if ( result == 0 )
    {
      result = sub_800DFD9C(a1);
      if ( result == 0 )
      {
        result = sub_800DFD50(a1);
        if ( result == 0 )
        {
          result = sub_800DFD04(a1);
          if ( result == 0 )
            return sub_800DFEA8(a1);
        }
      }
    }
  }
  return result;
}

