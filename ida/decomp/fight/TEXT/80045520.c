// _remove_ChgclrPAD
int remove_ChgclrPAD()
{
  int (*v0)(void); // $ra
  int v1; // $v0
  int v2; // $t2
  _DWORD *v3; // $v1

  dword_80098750 = v0;
  EnterCriticalSection();
  v1 = MEMORY[0xB0]();
  v2 = 9;
  v3 = (_DWORD *)(*(_DWORD *)(v1 + 364) + 1580);
  do
  {
    *v3++ = 0;
    --v2;
  }
  while ( v2 != 0 );
  FlushCache();
  ExitCriticalSection();
  return dword_80098750();
}

