// sub_800E08EC
int __fastcall sub_800E08EC(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 17;
  *(_BYTE *)(v1 + 518) = 17;
  *(_BYTE *)(v1 + 9) = 8;
  *(_BYTE *)(*(_DWORD *)(a1 + 304) + 32) = 1;
  return 1;
}

