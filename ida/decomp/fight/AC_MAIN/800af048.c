// sub_800AF048
int __fastcall sub_800AF048(int a1)
{
  int v2; // $s2
  char v3; // $v0
  int *i; // $a1
  int v5; // $v1
  void *v6; // $a0
  int *j; // $a1
  int v8; // $v1
  void *v9; // $a0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = 2;
  if ( byte_80066CA3 == 0 )
    v3 = 1;
  *(_BYTE *)(a1 + 6) = v3;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 555) = 0;
  sub_800B4654(a1);
  sub_800B4648(a1);
  if ( byte_80066C6C == 3 )
    ((void (*)(void))unk_800A1EFC)();
  *(_WORD *)(v2 + 362) = 80;
  *(_WORD *)(v2 + 488) = 80;
  *(_BYTE *)(v2 + 550) = 0;
  *(_BYTE *)(v2 + 548) = 2;
  *(_BYTE *)(v2 + 549) = 2;
  ((void (__fastcall *)(int))off_800CB554[*(char *)(a1 + 310)][*(char *)(a1 + 311)])(a1);
  ((void (__fastcall *)(int))off_800CB554[*(char *)(v2 + 310) + 2][*(char *)(v2 + 311)])(v2);
  for ( i = *(int **)(*(_DWORD *)(a1 + 304) + 16);
        *i != -1;
        *(&off_8005AA8C + *((unsigned __int16 *)&dword_8005AA4C + *(char *)(a1 + 310) + 4) + v5) = v6 )
  {
    v5 = *i;
    v6 = (void *)i[1];
    i += 2;
  }
  for ( j = *(int **)(*(_DWORD *)(a1 + 304) + 20);
        *j != -1;
        *(&off_8005AA8C + *((unsigned __int16 *)&dword_8005AA4C + *(char *)(a1 + 310) + 2) + v8) = v9 )
  {
    v8 = *j;
    v9 = (void *)j[1];
    j += 2;
  }
  if ( byte_80066CA3 != 0 )
    sub_800B4AD0(a1, 0);
  else
    (*(void (__fastcall **)(int))(*(_DWORD *)(a1 + 300) + 64))(a1);
  sub_800258F0(a1, 1u);
  return sub_800258F0(v2, 1u);
}

