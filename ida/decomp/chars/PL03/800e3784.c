// sub_800E3784
int __fastcall sub_800E3784(int a1)
{
  int v1; // $v1
  _BYTE *v2; // $a1
  int result; // $v0

  v1 = *(unsigned __int8 *)(a1 + 507);
  v2 = *(_BYTE **)(a1 + 368);
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
  result = 2;
  if ( v1 == 1 )
  {
    *(_BYTE *)(a1 + 518) = 1;
    v2[518] = 1;
    v2[11] = *(_BYTE *)(a1 + 502);
    result = *(unsigned __int8 *)(a1 + 502);
    v2[502] = result;
  }
  else
  {
    *(_BYTE *)(a1 + 518) = 2;
    v2[518] = 2;
  }
  return result;
}

