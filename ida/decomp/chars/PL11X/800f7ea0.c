// sub_800F7EA0
int __fastcall sub_800F7EA0(_BYTE *a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 *v3; // $s1

  v2 = a1[519];
  a1[397] = 0;
  a1[396] = v2;
  v3 = (unsigned __int8 *)dword_800FD9E4 + 2 * v2;
  sub_800268BC((int)a1, *((_DWORD *)&off_80100F10 + *v3));
  sub_800BB2A4((int)a1, v3[1]);
  sub_800BB30C((int)a1);
  sub_800F7DD0((int)a1, v2);
  return ((int (__fastcall *)(_BYTE *))off_800FD854[v2])(a1);
}

