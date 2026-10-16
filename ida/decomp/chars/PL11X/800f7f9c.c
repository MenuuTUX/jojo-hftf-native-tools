// sub_800F7F9C
int __fastcall sub_800F7F9C(int a1)
{
  int v2; // $v1
  int v3; // $a0
  unsigned __int8 v5; // $s2
  int v6; // $s1
  char *v7; // $s1
  unsigned __int8 v8; // $s2
  unsigned __int8 *v9; // $s0

  v2 = *(__int16 *)(a1 + 110);
  v3 = a1 + 396;
  if ( v2 == 35 )
  {
    *(_BYTE *)(v3 + 1) = 0;
    v5 = *(_BYTE *)(a1 + 519);
    if ( *(_BYTE *)(a1 + 610) != 0 )
      v5 += 6;
    v6 = v5;
    if ( *(_BYTE *)(a1 + 508) != 0 )
      v6 = (unsigned __int8)(v5 + 3);
    v7 = (char *)dword_800FDA40 + 2 * v6;
    v8 = *v7;
    *(_BYTE *)(a1 + 396) = *v7;
    v9 = (unsigned __int8 *)dword_800FD9E4 + 2 * v8;
    sub_800268BC(a1, *((_DWORD *)&off_80100F10 + *v9));
    sub_800BB2A4(a1, v9[1]);
    sub_800BB30C(a1);
    sub_800FB914(a1, (unsigned __int8)v7[1]);
    sub_800F7DD0(a1, v8);
    return ((int (__fastcall *)(int))off_800FD854[v8])(a1);
  }
  else
  {
    *(_BYTE *)(v3 + 1) = 1;
    return sub_800F8124(a1);
  }
}

