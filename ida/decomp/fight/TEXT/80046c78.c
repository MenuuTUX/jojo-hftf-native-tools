// sub_80046C78
int __fastcall sub_80046C78(int a1, int *a2, _DWORD *a3)
{
  int result; // $v0
  int v4; // $t0

  if ( dword_800987B0 != 0 || (result = -1, dword_800987B8 != 0) )
  {
    v4 = dword_800987B0;
    if ( a1 != 0 )
    {
      if ( dword_800987B8 != 0 )
      {
        if ( a3 != nullptr )
          *a3 = dword_800987A4;
        if ( a2 != nullptr )
          *a2 = dword_800987A0;
        dword_800987B8 = 0;
        return 1;
      }
      else
      {
        if ( a3 != nullptr )
          *a3 = dword_800987B4;
        result = 0;
        if ( a2 != nullptr )
          *a2 = v4;
      }
    }
    else
    {
      while ( dword_800987B8 == 0 )
        ;
      if ( a3 != nullptr )
        *a3 = dword_800987A4;
      if ( a2 != nullptr )
        *a2 = dword_800987A0;
      dword_800987B8 = 0;
      return 1;
    }
  }
  return result;
}

