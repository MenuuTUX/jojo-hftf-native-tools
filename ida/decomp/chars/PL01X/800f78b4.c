// sub_800F78B4
int __fastcall sub_800F78B4(int a1)
{
  int v2; // $v1

  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  v2 = *(unsigned __int8 *)(a1 + 519);
  *(_BYTE *)(a1 + 184) = 0;
  sub_800BB2A4(a1, *((_BYTE *)&dword_800FF5A0 + v2));
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_801033B8 + *((char *)&dword_800FF5A4 + *(unsigned __int8 *)(a1 + 519))));
}

