// sub_800F5864
int __fastcall sub_800F5864(int a1)
{
  int result; // $v0

  result = 9;
  if ( *(_BYTE *)(a1 + 506) != 4 || *(_BYTE *)(a1 + 7) != 9 )
  {
    result = sub_800F5BCC(a1);
    if ( result == 0 )
    {
      result = sub_800F5C7C(a1);
      if ( result == 0 )
      {
        result = sub_800F5B7C(a1);
        if ( result == 0 )
        {
          result = sub_800F5C30(a1);
          if ( result == 0 )
          {
            result = sub_800F5AF0(a1);
            if ( result == 0 )
            {
              result = sub_800F59B4(a1);
              if ( result == 0 )
              {
                result = sub_800F5968(a1);
                if ( result == 0 )
                  return sub_800F591C(a1);
              }
            }
          }
        }
      }
    }
  }
  return result;
}

