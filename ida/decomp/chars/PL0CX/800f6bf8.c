// sub_800F6BF8
int __fastcall sub_800F6BF8(int a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 *v3; // $s1

  v2 = *((_BYTE *)&dword_800FB458 + *(unsigned __int8 *)(a1 + 519));
  *(_BYTE *)(a1 + 396) = v2;
  v3 = (unsigned __int8 *)dword_800FB434 + 2 * v2;
  sub_800268BC(a1, *((_DWORD *)&off_800FD9BC + *v3));
  sub_800BB2A4(a1, v3[1]);
  sub_800BB30C(a1);
  sub_800F6910(a1, v2);
  return ((int (__fastcall *)(int))off_800FB380[v2])(a1);
}

