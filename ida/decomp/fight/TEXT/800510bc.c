// sub_800510BC
int __fastcall sub_800510BC(int a1, _DWORD *a2, _DWORD *a3)
{
  int result; // $v0

  if ( dword_800991B0 != 0 && dword_80063690 != 1 )
  {
    if ( a1 == 0 )
    {
      while ( dword_80063690 < 5 )
        ;
    }
    if ( a2 != nullptr )
      *a2 = dword_800991B0;
    if ( a3 != nullptr )
    {
      if ( dword_80063690 == 4 )
        goto LABEL_19;
      if ( dword_80063690 < 5 )
      {
        if ( dword_80063690 != 2 )
          goto LABEL_23;
LABEL_19:
        *a3 = 0;
        return 0;
      }
      if ( dword_80063690 != 17 )
      {
        if ( dword_80063690 != 33 )
        {
LABEL_23:
          if ( byte_80099081 == 8 )
            *a3 = 3;
          else
            *a3 = 0;
          goto LABEL_28;
        }
        goto LABEL_22;
      }
      if ( dword_800636A4 != 1 )
      {
LABEL_22:
        *a3 = 2;
        goto LABEL_28;
      }
      *a3 = 1;
    }
    else
    {
      result = 0;
      if ( dword_80063690 == 2 )
        return result;
      result = 0;
      if ( dword_80063690 == 4 )
        return result;
    }
LABEL_28:
    dword_800991B0 = 0;
    return 1;
  }
  if ( a2 != nullptr )
    *a2 = 0;
  result = -1;
  if ( a3 != nullptr )
    *a3 = 0;
  return result;
}

