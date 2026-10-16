// sub_800F8088
int __fastcall sub_800F8088(int a1)
{
  *(_BYTE *)(a1 + 598) = 10;
  sub_800BB600(a1, 0);
  sub_800BB2A4(a1, *((_BYTE *)&dword_800FD4A4 + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  return sub_800268BC(a1, *((_DWORD *)&off_80101354 + *((char *)&dword_800FD4A8 + *(unsigned __int8 *)(a1 + 519))));
}

