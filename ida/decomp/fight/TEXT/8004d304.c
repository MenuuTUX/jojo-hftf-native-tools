// DsEndReadySystem
int DsEndReadySystem()
{
  int result; // $v0

  result = 1;
  if ( dword_80063568 == 1 )
  {
    DsReadyCallback(func);
    DsStartCallback((int (__fastcall *)(_DWORD))dword_80063560);
    result = sub_800495E0(9u, nullptr, 0, -1);
  }
  dword_80063568 = 0;
  return result;
}

