// sub_8004533C
int sub_8004533C()
{
  EnterCriticalSection();
  SysDeqIntRP();
  ExitCriticalSection();
  return 1;
}

