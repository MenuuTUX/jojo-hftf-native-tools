// DsStartCallback
int (__fastcall *__fastcall DsStartCallback(int (__fastcall *a1)(_DWORD)))(_DWORD)
{
  int (__fastcall *result)(_DWORD); // $v0

  result = dword_80098D80;
  dword_80098D80 = a1;
  return result;
}

