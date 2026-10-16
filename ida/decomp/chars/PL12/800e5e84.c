// sub_800E5E84
int __fastcall sub_800E5E84(int a1)
{
  int result; // $v0

  result = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)a1 = 0;
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(result + 507) = 0;
  *(_BYTE *)(result + 517) = 0;
  return result;
}

