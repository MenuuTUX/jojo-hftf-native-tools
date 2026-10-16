// VSyncCallbacks
int __fastcall VSyncCallbacks(int a1, int a2)
{
  return (*(int (__fastcall **)(int, int))((char *)&dword_80062734 + (_DWORD)off_80062740 + 2147080416))(a1, a2);
}

