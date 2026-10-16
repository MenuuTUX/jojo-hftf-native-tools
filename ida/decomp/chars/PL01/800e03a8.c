// sub_800E03A8
int __fastcall sub_800E03A8(int a1)
{
  int result; // $v0

  result = sub_800E0558();
  if ( result == 0 )
  {
    result = sub_800E05F4(a1);
    if ( result == 0 )
    {
      result = sub_800E0644(a1);
      if ( result == 0 )
      {
        result = sub_800E05A8(a1);
        if ( result == 0 )
        {
          result = sub_800E04E8(a1);
          if ( result == 0 )
          {
            result = sub_800E0478(a1);
            if ( result == 0 )
              return sub_800E042C(a1);
          }
        }
      }
    }
  }
  return result;
}

