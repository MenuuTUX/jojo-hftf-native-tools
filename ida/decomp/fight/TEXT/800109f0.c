// sub_800109F0
void __fastcall sub_800109F0(int a1)
{
  int v1; // $v1

  v1 = dword_80066294;
  *(_WORD *)dword_80066294 = 3;
  *(_DWORD *)(v1 + 12) = a1;
  EnterCriticalSection();
  CloseTh();
  ExitCriticalSection();
  ChangeTh();
}

