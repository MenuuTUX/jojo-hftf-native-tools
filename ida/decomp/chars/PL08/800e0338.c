// sub_800E0338
int __fastcall sub_800E0338(int a1)
{
  int result; // $v0

  result = sub_800E06E0();
  if ( result == 0 )
  {
    result = sub_800E07B0(a1);
    if ( result == 0 )
    {
      result = sub_800E040C(a1);
      if ( result == 0 )
      {
        result = sub_800E0500(a1);
        if ( result == 0 )
        {
          result = sub_800E05E4(a1);
          if ( result == 0 )
            return sub_800E08C4(a1);
        }
      }
    }
  }
  return result;
}

