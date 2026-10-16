// sub_800F4CDC
int __fastcall sub_800F4CDC(int a1)
{
  *(_BYTE *)(a1 + 598) = 10;
  sub_800BB600(a1, 0);
  return ((int (__fastcall *)(int))off_800F94E4[*(unsigned __int8 *)(a1 + 519)])(a1);
}

