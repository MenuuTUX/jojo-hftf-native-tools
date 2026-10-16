// sub_800E096C
int __fastcall sub_800E096C(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 23;
  *(_BYTE *)(v1 + 518) = 23;
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
  return 1;
}

