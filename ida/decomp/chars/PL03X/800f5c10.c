// sub_800F5C10
int __fastcall sub_800F5C10(int a1)
{
  int result; // $v0

  result = sub_800F5E54();
  if ( result == 0 )
  {
    result = sub_800F5EC0(a1);
    if ( result == 0 )
    {
      result = sub_800F6038(a1);
      if ( result == 0 )
      {
        result = sub_800F5DA4(a1);
        if ( result == 0 )
        {
          if ( byte_80066CC4 != 0 )
            return sub_800F5F28(a1);
          result = sub_800F5FC4(a1);
          if ( result == 0 )
            return sub_800F5F28(a1);
        }
      }
    }
  }
  return result;
}

