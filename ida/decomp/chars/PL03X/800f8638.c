// sub_800F8638
int __fastcall sub_800F8638(_BYTE *a1)
{
  unsigned __int8 v2; // $s2
  int v3; // $s1
  char *v4; // $s1
  unsigned __int8 v5; // $s2
  unsigned __int8 *v6; // $s0

  v2 = a1[519];
  if ( a1[610] != 0 )
    v2 += 3;
  v3 = v2;
  if ( a1[507] == 2 )
    v3 = (unsigned __int8)(v2 + 6);
  v4 = (char *)dword_800FF9A4 + 2 * v3;
  v5 = *v4;
  a1[396] = *v4;
  v6 = (unsigned __int8 *)dword_800FF950 + 2 * v5;
  sub_800268BC((int)a1, (int)*(&off_80102D44 + *v6));
  sub_800BB2A4((int)a1, v6[1]);
  sub_800BB30C((int)a1);
  sub_800FCF08(a1, (unsigned __int8)v4[1]);
  sub_800F846C((int)a1, v5);
  return ((int (__fastcall *)(_BYTE *))off_800FF7F0[v5])(a1);
}

