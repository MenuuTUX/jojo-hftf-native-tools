// sub_800E20BC
int __fastcall sub_800E20BC(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 184) = 0;
  sub_800BB2A4(a1, *((_BYTE *)&dword_800EA8E4 + v2));
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_800EE428 + *((char *)&dword_800EA8E8 + *(unsigned __int8 *)(a1 + 519))));
}

