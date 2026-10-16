// sub_800F9178
int __fastcall sub_800F9178(int a1)
{
  int result; // $v0
  int v2; // $v1

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(result + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  v2 = *(_DWORD *)(result + 304);
  *(_BYTE *)(result + 517) = 0;
  *(_BYTE *)(v2 + 32) = 0;
  return result;
}

