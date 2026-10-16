// sub_800455C0
int sub_800455C0()
{
  int (*v0)(void); // $ra

  dword_80098760 = v0;
  *(_DWORD *)(*(_DWORD *)(MEMORY[0xB0]() + 364) + 6536) = 0;
  FlushCache();
  return dword_80098760();
}

