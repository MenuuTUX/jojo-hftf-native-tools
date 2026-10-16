// sub_8004777C
int __fastcall sub_8004777C(_DWORD *a1, int a2, int a3)
{
  _DWORD *v3; // $s2
  unsigned int v6; // $s0
  int (__fastcall *v7)(_DWORD, _DWORD, _DWORD); // $s3
  unsigned int v8; // $s1

  v3 = a1;
  if ( *a1 == 0 )
    *a1 = 1;
  v6 = MEMORY[0x150];
  v7 = dword_80098810;
  if ( MEMORY[0x150] < MEMORY[0x150] + 80 * (MEMORY[0x154] / 0x50u) )
  {
    v8 = MEMORY[0x150] + 80 * (MEMORY[0x154] / 0x50u);
    while ( *(_DWORD *)v6 == 0 || strcmp(*(char **)v6, (char *)dword_80098818) != 0 )
    {
      v6 += 80;
      if ( v6 >= v8 )
        goto LABEL_9;
    }
    *(_DWORD *)(v6 + 52) = v7;
LABEL_9:
    a1 = v3;
  }
  return dword_80098810(a1, a2, a3);
}

