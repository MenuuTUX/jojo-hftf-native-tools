// sub_800FCFA8
int __fastcall sub_800FCFA8(int a1)
{
  int result; // $v0
  int v2; // $v1

  result = *(_DWORD *)(a1 + 304);
  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(result + 32) = 0;
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v2 + 517) = 0;
  return result;
}

