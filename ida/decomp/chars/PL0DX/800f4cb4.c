// sub_800F4CB4
int __fastcall sub_800F4CB4(int a1)
{
  int v2; // $s1
  int v3; // $v0
  int result; // $v0

  v2 = a1 + 396;
  sub_800F5C28();
  sub_800268BC(a1, off_800F89AC);
  sub_800BB2A4(a1, 11);
  sub_800BB30C(a1);
  sub_800F49BC(a1);
  v3 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 396) = 1;
  result = v3 + 15;
  *(_BYTE *)(v2 + 1) = result;
  return result;
}

