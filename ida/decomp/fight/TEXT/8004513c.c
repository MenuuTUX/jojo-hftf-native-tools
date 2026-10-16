// PAD_init
int __fastcall PAD_init(int a1, int a2, int a3, int a4)
{
  remove_ChgclrPAD();
  EnterCriticalSection();
  patch_pad();
  ExitCriticalSection();
  ChangeClearPAD();
  sub_800452C4();
  PAD_init2();
  dword_80062FC8 = 1;
  return 1;
}

