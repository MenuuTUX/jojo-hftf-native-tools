// VSyncCallback
int VSyncCallback(void (*f)())
{
  return (*(int (__fastcall **)(int, void (*)()))((char *)&dword_80062734 + (_DWORD)off_80062740 + 2147080416))(4, f);
}

