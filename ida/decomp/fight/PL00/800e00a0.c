// sub_800E00A0
int __fastcall sub_800E00A0(int a1)
{
  int result; // $v0

  result = sub_800E0304(a1);
  if ( result == 0 )
  {
    result = sub_800BB784(a1);
    if ( result == 0 )
    {
      result = sub_800E01CC(a1);
      if ( result == 0 )
      {
        result = sub_800E02B4(a1);
        if ( result == 0 )
        {
          result = sub_800E0134(a1);
          if ( result == 0 )
          {
            result = sub_800E0268(a1);
            if ( result == 0 )
            {
              result = sub_800E021C(a1);
              if ( result == 0 )
                return sub_800E0180(a1);
            }
          }
        }
      }
    }
  }
  return result;
}

