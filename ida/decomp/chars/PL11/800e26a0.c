// sub_800E26A0
int __fastcall sub_800E26A0(_BYTE *a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 *v3; // $s1

  v2 = a1[519];
  a1[397] = 0;
  a1[396] = v2;
  v3 = (unsigned __int8 *)dword_800E81E4 + 2 * v2;
  sub_800268BC((int)a1, *((_DWORD *)&off_800EB710 + *v3));
  sub_800BB2A4((int)a1, v3[1]);
  sub_800BB30C((int)a1);
  sub_800E25D0((int)a1, v2);
  return ((int (__fastcall *)(_BYTE *))off_800E8054[v2])(a1);
}

