// _patch_pad
int patch_pad()
{
  int (*v0)(void); // $ra
  int v1; // $v0
  int v2; // $t1

  dword_80098740 = v0;
  EnterCriticalSection();
  v1 = *(_DWORD *)(MEMORY[0xB0]() + 364);
  v2 = 11;
  dword_80098748 = (int (*)(void))(v1 + 2180);
  dword_8009874C = (int (*)(void))(v1 + 2196);
  do
  {
    *(_DWORD *)(v1 + 1428) = 0;
    v1 += 4;
    --v2;
  }
  while ( v2 != 0 );
  FlushCache();
  return dword_80098740();
}

