// sub_800DFFC0
int __fastcall sub_800DFFC0(int a1)
{
  int result; // $v0

  sub_800E0154();
  sub_800E024C(a1);
  result = sub_800E0600(a1);
  if ( result == 0 )
  {
    result = sub_800E0754(a1);
    if ( result == 0 )
    {
      result = sub_800E0344(a1);
      if ( result == 0 )
      {
        result = sub_800E00B8(a1);
        if ( result == 0 )
        {
          result = sub_800E0A6C(a1);
          if ( result == 0 )
          {
            result = sub_800E0464(a1);
            if ( result == 0 )
              return sub_800E0878(a1);
          }
        }
      }
    }
  }
  return result;
}

