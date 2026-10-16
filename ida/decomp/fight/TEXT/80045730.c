// _patch_card2
int patch_card2()
{
  int (*v0)(void); // $ra
  int v1; // $v0
  int (*v2)(); // $t2

  dword_80098760 = v0;
  EnterCriticalSection();
  v1 = *(_DWORD *)(MEMORY[0xB0]() + 364);
  v2 = sub_80045688;
  do
  {
    *(_DWORD *)(v1 + 2504) = *(_DWORD *)v2;
    v2 = (int (*)())((char *)v2 + 4);
    v1 += 4;
  }
  while ( v2 != patch_card );
  FlushCache();
  return dword_80098760();
}

