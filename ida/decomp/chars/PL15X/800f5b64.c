// sub_800F5B64
int __fastcall sub_800F5B64(int a1, char a2)
{
  int v2; // $v0
  char v3; // $v1
  char v4; // $a1

  v2 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v2 + 517) = 0;
  *(_BYTE *)(a1 + 517) = 0;
  *(_BYTE *)(v2 + 507) = 0;
  v3 = *(_BYTE *)(a1 + 520);
  *(_BYTE *)(a1 + 518) = a2;
  v4 = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 506) = 8;
  *(_BYTE *)(a1 + 507) = 0;
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 519) = v3;
  *(_BYTE *)(a1 + 11) = v4;
  return 1;
}

