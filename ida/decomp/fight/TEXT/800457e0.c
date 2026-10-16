// _ExitCard_0
int ExitCard_0()
{
  int (*v0)(void); // $ra
  int v1; // $v0
  int *v2; // $t2

  dword_80098770 = v0;
  EnterCriticalSection();
  v1 = *(_DWORD *)(MEMORY[0xB0]() + 24);
  v2 = dword_80045850;
  do
  {
    *(_DWORD *)(v1 + 112) = *v2++;
    v1 += 4;
  }
  while ( v2 != &dword_8004585C );
  FlushCache();
  ExitCriticalSection();
  return dword_80098770();
}

