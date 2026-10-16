// sub_800E0064
int __fastcall sub_800E0064(int a1)
{
  int result; // $v0

  result = 9;
  if ( *(_BYTE *)(a1 + 506) != 4 || *(_BYTE *)(a1 + 7) != 9 )
  {
    result = sub_800E03CC(a1);
    if ( result == 0 )
    {
      result = sub_800E047C(a1);
      if ( result == 0 )
      {
        result = sub_800E037C(a1);
        if ( result == 0 )
        {
          result = sub_800E0430(a1);
          if ( result == 0 )
          {
            result = sub_800E02F0(a1);
            if ( result == 0 )
            {
              result = sub_800E01B4(a1);
              if ( result == 0 )
              {
                result = sub_800E0168(a1);
                if ( result == 0 )
                  return sub_800E011C(a1);
              }
            }
          }
        }
      }
    }
  }
  return result;
}

