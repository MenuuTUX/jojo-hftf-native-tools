// sub_800E23DC
int __fastcall sub_800E23DC(_BYTE *a1)
{
  int v2; // $s1
  char *v3; // $s1
  unsigned __int8 v4; // $s2
  unsigned __int8 *v5; // $s0

  v2 = (unsigned __int8)a1[519];
  if ( a1[610] != 0 )
    v2 = (unsigned __int8)(a1[519] + 3);
  v3 = (char *)dword_800EA124 + 2 * v2;
  v4 = *v3;
  a1[396] = *v3;
  v5 = (unsigned __int8 *)dword_800EA0E4 + 2 * v4;
  sub_800268BC((int)a1, (int)*(&off_800ED278 + *v5));
  sub_800BB2A4((int)a1, v5[1]);
  sub_800BB30C((int)a1);
  sub_800E20E4((int)a1, v3[1]);
  sub_800E21E4((int)a1, v4);
  return ((int (__fastcall *)(_BYTE *))off_800E9FC0[v4])(a1);
}

