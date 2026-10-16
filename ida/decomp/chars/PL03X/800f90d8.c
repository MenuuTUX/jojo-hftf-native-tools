// sub_800F90D8
int __fastcall sub_800F90D8(int a1)
{
  int result; // $v0

  result = 14;
  if ( *(_BYTE *)(a1 + 507) == 1 )
    result = 13;
  *(_BYTE *)(*(_DWORD *)(a1 + 368) + 518) = result;
  *(_BYTE *)(a1 + 518) = result;
  return result;
}

