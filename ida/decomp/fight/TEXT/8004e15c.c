// sub_8004E15C
void sub_8004E15C()
{
  EnterCriticalSection();
  ChangeClearRCnt();
  SysDeqIntRP();
  ExitCriticalSection();
}

