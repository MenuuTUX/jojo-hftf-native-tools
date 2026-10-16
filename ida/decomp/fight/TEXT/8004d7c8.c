// ER_clear
int ER_clear()
{
  int result; // $v0

  result = 1;
  if ( dword_80063568 == 1 )
  {
    DsReadyCallback(func);
    result = (int)DsStartCallback((int (__fastcall *)(_DWORD))dword_80063560);
  }
  dword_80063568 = 0;
  return result;
}

