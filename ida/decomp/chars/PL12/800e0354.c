// sub_800E0354
int __fastcall sub_800E0354(int a1)
{
  int result; // $v0

  result = sub_800E0404();
  if ( result == 0 )
  {
    result = sub_800E04A0(a1);
    if ( result == 0 )
    {
      result = sub_800E04F0(a1);
      if ( result == 0 )
      {
        result = sub_800E0454(a1);
        if ( result == 0 )
          return sub_800E03B8(a1);
      }
    }
  }
  return result;
}

