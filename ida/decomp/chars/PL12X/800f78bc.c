// sub_800F78BC
int __fastcall sub_800F78BC(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 184) = 0;
  sub_800BB2A4(a1, *((_BYTE *)&dword_801000E4 + v2));
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_80103C28 + *((char *)&dword_801000E8 + *(unsigned __int8 *)(a1 + 519))));
}

