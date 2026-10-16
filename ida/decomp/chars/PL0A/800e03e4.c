// sub_800E03E4
int __fastcall sub_800E03E4(int a1)
{
  int result; // $v0

  result = sub_800E0540();
  if ( result == 0 )
  {
    result = sub_800E05E0(a1);
    if ( result == 0 )
    {
      result = sub_800E0590(a1);
      if ( result == 0 )
      {
        result = sub_800E0458(a1);
        if ( result == 0 )
        {
          result = sub_800E04A8(a1);
          if ( result == 0 )
            return sub_800E04F4(a1);
        }
      }
    }
  }
  return result;
}

