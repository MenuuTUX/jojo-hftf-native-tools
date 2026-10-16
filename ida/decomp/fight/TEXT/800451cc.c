// InitPAD
int __fastcall InitPAD(int a1, int a2, int a3, int a4)
{
  remove_ChgclrPAD();
  EnterCriticalSection();
  patch_pad();
  ExitCriticalSection();
  ChangeClearPAD();
  sub_800452C4();
  InitPAD2();
  dword_80062FC8 = 1;
  return 1;
}

