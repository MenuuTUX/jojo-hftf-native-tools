// sub_800F93FC
int __fastcall sub_800F93FC(int a1)
{
  _BYTE *v1; // $a1
  int result; // $v0

  *(_BYTE *)(a1 + 11) = *(_BYTE *)(a1 + 502);
  v1 = *(_BYTE **)(a1 + 368);
  result = 25;
  if ( *(_BYTE *)(a1 + 507) == 1 )
  {
    *(_BYTE *)(a1 + 518) = 24;
    v1[518] = 24;
    v1[11] = *(_BYTE *)(a1 + 502);
    result = *(unsigned __int8 *)(a1 + 502);
    v1[502] = result;
  }
  else
  {
    *(_BYTE *)(a1 + 518) = 25;
    v1[518] = 25;
  }
  return result;
}

