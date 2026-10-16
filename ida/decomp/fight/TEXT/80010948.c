// sub_80010948
void sub_80010948()
{
  *(_WORD *)dword_80066294 = 0;
  EnterCriticalSection();
  CloseTh();
  ExitCriticalSection();
  ChangeTh();
}

