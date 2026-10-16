// sub_800E0938
int __fastcall sub_800E0938(int a1)
{
  int v1; // $v1
  __int16 v2; // $a1

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 518) = 11;
  v2 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 518) = 9;
  *(_WORD *)(v1 + 106) = v2;
  *(_BYTE *)(a1 + 507) = 1;
  *(_BYTE *)(v1 + 507) = 1;
  return 1;
}

