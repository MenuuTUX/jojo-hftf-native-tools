// sub_800E03AC
int __fastcall sub_800E03AC(int a1, unsigned __int8 a2)
{
  *(_BYTE *)(a1 + 519) = *(_BYTE *)(a1 + 520);
  sub_800BB27C(a1);
  *(_WORD *)(a1 + 616) = 0;
  return ((int (__fastcall *)(int))off_800E9EBC[a2])(a1);
}

