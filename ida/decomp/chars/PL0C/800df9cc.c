// sub_800DF9CC
int __fastcall sub_800DF9CC(int a1)
{
  int result; // $v0

  result = sub_800DFEB8();
  if ( result == 0 )
  {
    result = sub_800DFFC4(a1);
    if ( result == 0 )
    {
      result = sub_800DFBA8(a1);
      if ( result == 0 )
      {
        result = sub_800DFDB8(a1);
        if ( result == 0 )
        {
          result = sub_800DFAA0(a1);
          if ( result == 0 )
            return sub_800DFCB0(a1);
        }
      }
    }
  }
  return result;
}

