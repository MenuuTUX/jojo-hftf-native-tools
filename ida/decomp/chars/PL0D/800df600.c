// sub_800DF600
int __fastcall sub_800DF600(int a1, unsigned __int8 a2)
{
  *(_BYTE *)(a1 + 519) = *(_BYTE *)(a1 + 520);
  sub_800BB27C(a1);
  *(_WORD *)(a1 + 616) = 0;
  return ((int (__fastcall *)(int))off_800E2264[a2])(a1);
}

