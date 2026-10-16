// firstfile
void __fastcall firstfile(char *a1, int a2)
{
  int v3; // $v0
  int *v4; // $a0
  char *v5; // $v1
  char v6; // $v0
  unsigned int v7; // $s0
  unsigned int v8; // $s1
  int v9; // $v1
  unsigned int v10; // $s0
  unsigned int v11; // $s1

  v3 = *a1;
  v4 = dword_80098818;
  v5 = a1;
  if ( v3 >= 59 )
  {
    do
    {
      v6 = *v5++;
      *(_BYTE *)v4 = v6;
      v4 = (int *)((char *)v4 + 1);
    }
    while ( *v5 >= 59 );
  }
  *(_BYTE *)v4 = 0;
  v7 = MEMORY[0x150];
  if ( MEMORY[0x150] >= MEMORY[0x150] + 80 * (MEMORY[0x154] / 0x50u) )
  {
LABEL_8:
    v9 = 0;
  }
  else
  {
    v8 = MEMORY[0x150] + 80 * (MEMORY[0x154] / 0x50u);
    while ( *(_DWORD *)v7 == 0 || strcmp(*(char **)v7, (char *)dword_80098818) != 0 )
    {
      v7 += 80;
      if ( v7 >= v8 )
        goto LABEL_8;
    }
    dword_80098810 = *(int (__fastcall **)(_DWORD, _DWORD, _DWORD))(v7 + 52);
    v9 = 1;
  }
  if ( v9 != 0 )
  {
    v10 = MEMORY[0x150];
    if ( MEMORY[0x150] < MEMORY[0x150] + 80 * (MEMORY[0x154] / 0x50u) )
    {
      v11 = MEMORY[0x150] + 80 * (MEMORY[0x154] / 0x50u);
      while ( *(_DWORD *)v10 == 0 || strcmp(*(char **)v10, (char *)dword_80098818) != 0 )
      {
        v10 += 80;
        if ( v10 >= v11 )
          goto LABEL_18;
      }
      *(_DWORD *)(v10 + 52) = sub_8004777C;
    }
LABEL_18:
    firstfile2();
  }
}

