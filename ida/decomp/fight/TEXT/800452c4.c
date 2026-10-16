// sub_800452C4
int sub_800452C4()
{
  EnterCriticalSection();
  dword_80098734 = (int)sub_80045374;
  dword_80098738 = (int)sub_800453DC;
  dword_80098730 = 0;
  dword_8009873C = 0;
  SysDeqIntRP();
  SysEnqIntRP();
  ExitCriticalSection();
  return 1;
}

