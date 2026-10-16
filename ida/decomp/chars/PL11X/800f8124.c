// sub_800F8124
int __fastcall sub_800F8124(int a1)
{
  __int16 v2; // $v1
  unsigned __int8 v3; // $s1
  unsigned __int8 *v4; // $a0
  unsigned __int8 v5; // $s1
  unsigned __int8 *v6; // $s0

  v2 = *(_WORD *)(a1 + 460);
  v3 = *(_BYTE *)(a1 + 519);
  v4 = (unsigned __int8 *)(a1 + 396);
  if ( (v2 & 0x2000) != 0 )
  {
    v3 += 3;
  }
  else if ( v2 < 0 )
  {
    v3 += 6;
  }
  v5 = *((_BYTE *)dword_800FDA34 + v3);
  *v4 = v5;
  v6 = (unsigned __int8 *)dword_800FD9E4 + 2 * v5;
  sub_800268BC(a1, *((_DWORD *)&off_80100F10 + *v6));
  sub_800BB2A4(a1, v6[1]);
  sub_800BB30C(a1);
  sub_800F7DD0(a1, v5);
  return ((int (__fastcall *)(int))off_800FD854[v5])(a1);
}

