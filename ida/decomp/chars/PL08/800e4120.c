// sub_800E4120
int __fastcall sub_800E4120(int a1)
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
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 32) = 0;
  return result;
}

