// _patch_card
int patch_card()
{
  int (*v0)(void); // $ra
  int v1; // $v0
  _DWORD *v2; // $v0
  int (*v3)(); // $t2

  dword_80098760 = v0;
  EnterCriticalSection();
  v1 = MEMORY[0xB0]();
  v2 = (_DWORD *)(((unsigned __int16)*(_DWORD *)(*(_DWORD *)(v1 + 24) + 112) << 16)
                + (unsigned __int16)*(_DWORD *)(*(_DWORD *)(v1 + 24) + 116)
                + 40);
  v3 = sub_80045674;
  do
  {
    *v2 = *(_DWORD *)v3;
    v3 = (int (*)())((char *)v3 + 4);
    ++v2;
  }
  while ( v3 != sub_80045688 );
  MEMORY[0xDFFC] = v2;
  FlushCache();
  return dword_80098760();
}

