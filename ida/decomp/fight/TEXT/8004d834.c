// DsReadyCallback
void *DsReadyCallback(void *func)
{
  void *result; // $v0

  result = dword_80098D7C;
  dword_80098D7C = (int (__fastcall *)(_DWORD, _DWORD))func;
  return result;
}

