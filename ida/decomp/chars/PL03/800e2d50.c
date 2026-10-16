// sub_800E2D50
int __fastcall sub_800E2D50(int a1)
{
  unsigned __int8 v2; // $s0
  unsigned __int8 *v3; // $s1

  v2 = *(_BYTE *)(a1 + 519);
  *(_BYTE *)(a1 + 396) = v2;
  v3 = (unsigned __int8 *)dword_800EA150 + 2 * v2;
  sub_800268BC(a1, (int)*(&off_800ED544 + *v3));
  sub_800BB2A4(a1, v3[1]);
  sub_800BB30C(a1);
  sub_800E2C6C(a1, v2);
  return ((int (__fastcall *)(int))off_800E9FF0[v2])(a1);
}

