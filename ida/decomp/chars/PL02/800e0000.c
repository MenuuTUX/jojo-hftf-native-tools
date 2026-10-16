// sub_800E0000
int __fastcall sub_800E0000(int a1)
{
  int v1; // $v0
  int result; // $v0

  if ( v1 != 0 || (result = sub_800E02D0()) == 0 )
  {
    result = sub_800E0184(a1);
    if ( result == 0 )
    {
      result = sub_800E00E8(a1);
      if ( result == 0 )
      {
        result = sub_800E0238(a1);
        if ( result == 0 )
        {
          result = sub_800E0138(a1);
          if ( result == 0 )
          {
            result = sub_800E01D4(a1);
            if ( result == 0 )
            {
              result = sub_800E009C(a1);
              if ( result == 0 )
                return sub_800E0284(a1);
            }
          }
        }
      }
    }
  }
  return result;
}

