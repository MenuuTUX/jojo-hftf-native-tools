// sub_800F562C
int __fastcall sub_800F562C(int a1)
{
  int v2; // $v1

  v2 = *(unsigned __int8 *)(a1 + 11);
  *(_WORD *)(a1 + 362) = 64;
  *(_WORD *)(a1 + 364) = 64;
  if ( v2 != 0 )
    *(_DWORD *)(a1 + 112) = -*((_DWORD *)&loc_800F4808 + *(unsigned __int8 *)(a1 + 4));
  else
    *(_DWORD *)(a1 + 112) = *((_DWORD *)&loc_800F4808 + *(unsigned __int8 *)(a1 + 4));
  *(_WORD *)(a1 + 240) = 127;
  *(_WORD *)(a1 + 238) = 95;
  sub_80024104(a1, 298);
  sub_800BB2A4(a1, 18);
  sub_800268BC(a1, (int)off_800FCB48);
  return sub_800258F0(a1, 2u);
}

