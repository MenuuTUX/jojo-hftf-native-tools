// sub_800F77E0
int __fastcall sub_800F77E0(int a1)
{
  *(_WORD *)(a1 + 240) = 63;
  *(_WORD *)(a1 + 238) = 63;
  return off_800FF0D8[*(unsigned __int8 *)(a1 + 518)]();
}

