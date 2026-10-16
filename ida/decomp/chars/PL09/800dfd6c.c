// sub_800DFD6C
int __fastcall sub_800DFD6C(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 362) = 64;
  *(_WORD *)(a1 + 364) = 64;
  if ( v2 != 0 )
    *(_DWORD *)(a1 + 112) = -*((_DWORD *)&loc_800DF008 + *(unsigned __int8 *)(a1 + 4));
  else
    *(_DWORD *)(a1 + 112) = *((_DWORD *)&loc_800DF008 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 240) = 95;
  *(_WORD *)(a1 + 238) = 79;
  *(_DWORD *)(a1 + 264) = 0;
  sub_80024104(a1, 298);
  sub_800BB2A4(a1, 16);
  sub_800268BC(a1, (int)off_800E7340);
  return sub_800258F0(a1, 2u);
}

