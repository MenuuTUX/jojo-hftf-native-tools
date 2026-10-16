// sub_800F8550
int __fastcall sub_800F8550(int a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 *v3; // $s1

  v2 = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(a1 + 396) = v2;
  v3 = (unsigned __int8 *)dword_800FF950 + 2 * v2;
  sub_800268BC(a1, (int)*(&off_80102D44 + *v3));
  sub_800BB2A4(a1, v3[1]);
  sub_800BB30C(a1);
  sub_800F846C(a1, v2);
  return ((int (__fastcall *)(int))off_800FF7F0[v2])(a1);
}

