// sub_800E0848
int __fastcall sub_800E0848(int a1)
{
  int v1; // $a1
  __int16 v2; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v1 + 518) = 2;
  v2 = *(_WORD *)(a1 + 106);
  *(_BYTE *)(a1 + 518) = 4;
  *(_WORD *)(v1 + 106) = v2;
  return 4;
}

