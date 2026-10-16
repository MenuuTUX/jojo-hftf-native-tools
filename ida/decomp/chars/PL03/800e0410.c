// sub_800E0410
int __fastcall sub_800E0410(int a1)
{
  int result; // $v0

  result = sub_800E0654();
  if ( result == 0 )
  {
    result = sub_800E06C0(a1);
    if ( result == 0 )
    {
      result = sub_800E0838(a1);
      if ( result == 0 )
      {
        result = sub_800E05A4(a1);
        if ( result == 0 )
        {
          if ( byte_80066CC4 != 0 )
            return sub_800E0728(a1);
          result = sub_800E07C4(a1);
          if ( result == 0 )
            return sub_800E0728(a1);
        }
      }
    }
  }
  return result;
}

