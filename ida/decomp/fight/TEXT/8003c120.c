// _ExitCard
int ExitCard()
{
  int (*v0)(void); // $ra
  _DWORD *v1; // $v0
  _DWORD *v2; // $t7
  int (*v3)(); // $t2
  int v4; // $v1
  _DWORD *v6; // $v0
  _DWORD *v7; // $t2

  dword_800973C8 = v0;
  EnterCriticalSection();
  v1 = (_DWORD *)(*(_DWORD *)(MEMORY[0xB0]() + 24) + 40);
  v2 = v1;
  v3 = sub_8003C1CC;
  while ( 1 )
  {
    v4 = *(_DWORD *)v3;
    v3 = (int (*)())((char *)v3 + 4);
    if ( v4 != *v1++ )
      break;
    if ( (char *)v3 == (char *)&loc_8003C1E4 )
    {
      v6 = v2;
      v7 = &loc_8003C1E4;
      do
        *v6++ = *v7++;
      while ( v7 != (_DWORD *)&loc_8003C1FC );
      break;
    }
  }
  FlushCache();
  ExitCriticalSection();
  return dword_800973C8();
}

