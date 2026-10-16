// sub_800F4FFC
int __fastcall sub_800F4FFC(int a1)
{
  *(_BYTE *)(a1 + 598) = 10;
  sub_800BB600(a1, 0);
  return ((int (__fastcall *)(int))off_800FD1F8[*(unsigned __int8 *)(a1 + 519)])(a1);
}

