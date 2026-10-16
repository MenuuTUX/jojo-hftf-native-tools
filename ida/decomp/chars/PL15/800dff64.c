// sub_800DFF64
int __fastcall sub_800DFF64(int a1)
{
  int result; // $v0

  result = sub_800E00AC();
  if ( result == 0 )
  {
    result = sub_800E00FC(a1);
    if ( result == 0 )
    {
      result = sub_800E0060(a1);
      if ( result == 0 )
      {
        result = sub_800E0014(a1);
        if ( result == 0 )
          return sub_800DFFC8(a1);
      }
    }
  }
  return result;
}

