// sub_800E3A3C
int __fastcall sub_800E3A3C(int a1)
{
  _BYTE *v1; // $a1
  int v2; // $v1
  int result; // $v0

  v1 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 16;
  v1[518] = 16;
  v2 = *(unsigned __int8 *)(a1 + 507);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
  result = 1;
  if ( v2 == 1 )
  {
    v1[11] = *(_BYTE *)(a1 + 502);
    result = *(unsigned __int8 *)(a1 + 502);
    v1[502] = result;
  }
  return result;
}

