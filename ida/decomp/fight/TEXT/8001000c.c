// start
void __noreturn start()
{
  int v0; // $ra
  int *v1; // $v0
  int v2; // $a0
  const char **v3; // $a1
  const char **v4; // $a2

  v1 = &dword_800636D8;
  do
    *v1++ = 0;
  while ( v1 < &dword_800991B8 );
  dword_800636D8 = v0;
  InitHeap(
    (void *)(((unsigned int)&dword_800991B8 & 0x1FFFFFFF | 0x80000000) + 4),
    dword_800100BC - dword_80062FA0 - ((unsigned int)&dword_800991B8 & 0x1FFFFFFF));
  main(v2, v3, v4);
}

