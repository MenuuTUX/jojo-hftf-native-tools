// DsSyncCallback
void *DsSyncCallback(void *func)
{
  void *result; // $v0

  result = dword_80098D78;
  dword_80098D78 = (int (__fastcall *)(_DWORD, _DWORD))func;
  return result;
}

