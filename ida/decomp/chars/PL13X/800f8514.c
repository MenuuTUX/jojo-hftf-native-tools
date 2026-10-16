// sub_800F8514
int __fastcall sub_800F8514(int a1)
{
  int v1; // $v0
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v1 + 517) = 0;
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 0;
  result = *(unsigned __int8 *)(a1 + 186);
  *(_BYTE *)(a1 + 176) = result;
  return result;
}

