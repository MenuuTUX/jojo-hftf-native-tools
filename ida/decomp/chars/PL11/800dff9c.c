// sub_800DFF9C
int __fastcall sub_800DFF9C(int a1)
{
  int result; // $v0

  result = sub_800E0474();
  if ( result == 0 )
  {
    result = sub_800E0234(a1);
    if ( result == 0 )
    {
      result = sub_800E03D0(a1);
      if ( result == 0 )
      {
        result = sub_800E0180(a1);
        if ( result == 0 )
          return sub_800E0060(a1);
      }
    }
  }
  return result;
}

