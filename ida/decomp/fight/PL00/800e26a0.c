// sub_800E26A0
int __fastcall sub_800E26A0(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 8) = 0;
  sub_800BB2A4(a1, asc_800E7C50[v2]);
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_800EBC38 + *((char *)dword_800E7C58 + *(unsigned __int8 *)(a1 + 519))));
}

