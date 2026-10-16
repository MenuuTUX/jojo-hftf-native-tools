// sub_800E3924
int __fastcall sub_800E3924(int a1)
{
  char v1; // $v0
  int v2; // $v1

  *(_WORD *)(a1 + 12) = 10;
  v1 = *(_BYTE *)(a1 + 7);
  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 1) = 0;
  *(_BYTE *)(a1 + 507) = 2;
  *(_BYTE *)(a1 + 7) = v1 + 1;
  *(_BYTE *)(v2 + 507) = 2;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 313) = 1;
  *(_WORD *)(a1 + 256) = 0;
  return 1;
}

