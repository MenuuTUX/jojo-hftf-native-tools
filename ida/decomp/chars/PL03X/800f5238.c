// sub_800F5238
int __fastcall sub_800F5238(int a1)
{
  unsigned __int8 v2; // $s1
  unsigned __int8 *v3; // $s1
  int v4; // $s2
  unsigned __int8 *v5; // $s0

  v2 = *(_BYTE *)(a1 + 519);
  if ( *(_BYTE *)(a1 + 610) != 0 )
    v2 += 3;
  v3 = (unsigned __int8 *)dword_800FF424 + 2 * v2;
  v4 = *v3;
  v5 = (unsigned __int8 *)dword_800FF430 + 2 * v4;
  sub_800268BC(a1, *((_DWORD *)&off_80100078 + *v5));
  sub_800BB2A4(a1, v5[1]);
  sub_800BB30C(a1);
  sub_800F4EE8(a1, v4);
  return sub_800F8390(a1, v3[1]);
}

