// startIntrVSync
int (__fastcall *startIntrVSync())(int, int)
{
  *(_DWORD *)dword_80062784 = 256;
  dword_80062780 = 0;
  sub_8003CD20(dword_80062760, 8);
  InterruptCallback(0, (int)sub_8003CC88);
  return sub_8003CCF4;
}

