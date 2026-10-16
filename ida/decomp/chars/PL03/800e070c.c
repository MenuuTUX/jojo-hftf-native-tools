// sub_800E070C
int __fastcall sub_800E070C(int a1)
{
  int v1; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 0;
  *(_BYTE *)(v1 + 518) = 0;
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
  return 1;
}

