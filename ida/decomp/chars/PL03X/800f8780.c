// sub_800F8780
int __fastcall sub_800F8780(int a1)
{
  unsigned __int8 *v2; // $v1
  char v3; // $s1
  unsigned __int8 v4; // $s2

  v2 = (unsigned __int8 *)dword_800FF998 + 3 * *(unsigned __int8 *)(a1 + 519);
  v3 = v2[1];
  v4 = v2[2];
  sub_800268BC(a1, (int)*(&off_80102D44 + *v2));
  sub_800BB2A4(a1, v3);
  sub_800F846C(a1, v4);
  return sub_800BB30C(a1);
}

