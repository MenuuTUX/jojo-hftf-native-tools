// sub_8004D658
int __fastcall sub_8004D658(unsigned __int8 a1, int a2)
{
  int result; // $v0
  int v4; // $s1

  result = dword_80063564;
  if ( dword_80063564 != 0 )
  {
    result = dword_80063568;
    v4 = a1;
    if ( dword_80063568 != 0 )
    {
      if ( a1 == 2 )
      {
        result = GsGetWorkBase();
        if ( result == 0 )
          return sub_8004D710();
      }
      else
      {
        DsReadyCallback(func);
        DsStartCallback((int (__fastcall *)(_DWORD))dword_80063560);
        result = dword_80063550;
        dword_80063568 = 0;
        if ( dword_80063550 != 0 )
          return ((int (__fastcall *)(int, int, _DWORD))dword_80063550)(v4, a2, 0);
      }
    }
  }
  return result;
}

