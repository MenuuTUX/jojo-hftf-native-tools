// sub_800F5E0C
int __fastcall sub_800F5E0C(int a1)
{
  int v1; // $v1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 21;
  *(_BYTE *)(v1 + 518) = 21;
  *(_BYTE *)(a1 + 507) = 1;
  *(_BYTE *)(v1 + 507) = 1;
  result = *(unsigned __int16 *)(a1 + 106);
  *(_WORD *)(v1 + 106) = result;
  return result;
}

