// sub_800F7EA0
int __fastcall sub_800F7EA0(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 8) = 0;
  sub_800BB2A4(a1, asc_800FD450[v2]);
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_80101438 + *((char *)dword_800FD458 + *(unsigned __int8 *)(a1 + 519))));
}

