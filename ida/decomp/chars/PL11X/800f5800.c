// sub_800F5800
int __fastcall sub_800F5800(int a1, unsigned __int8 a2)
{
  *(_BYTE *)(a1 + 519) = *(_BYTE *)(a1 + 520);
  sub_800BB27C(a1);
  *(_WORD *)(a1 + 616) = 0;
  return ((int (__fastcall *)(int))off_800FD55C[a2])(a1);
}

