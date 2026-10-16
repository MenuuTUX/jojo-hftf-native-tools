// sub_800F7EA4
int __fastcall sub_800F7EA4(int a1, char a2, char a3)
{
  int v4; // $a0
  __int16 v5; // $v0
  int v6; // $v1

  v4 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(v4 + 1) = 1;
  *(_BYTE *)v4 = 1;
  *(_BYTE *)(v4 + 506) = 9;
  *(_WORD *)(v4 + 5) = 1;
  *(_BYTE *)(v4 + 8) = 0;
  *(_BYTE *)(v4 + 7) = 0;
  *(_BYTE *)(v4 + 518) = a2;
  *(_BYTE *)(v4 + 519) = a3;
  *(_WORD *)(v4 + 106) = *(_WORD *)(a1 + 106);
  v5 = *(_WORD *)(a1 + 110);
  *(_BYTE *)(v4 + 517) = 1;
  *(_WORD *)(v4 + 110) = v5;
  *(_BYTE *)(a1 + 517) = 1;
  *(_BYTE *)(v4 + 507) = 0;
  LOBYTE(v5) = *(_BYTE *)(a1 + 502);
  *(_BYTE *)(a1 + 507) = 0;
  *(_BYTE *)(v4 + 502) = v5;
  LOBYTE(v5) = *(_BYTE *)(a1 + 11);
  v6 = *(_DWORD *)(v4 + 300);
  *(_BYTE *)(v4 + 11) = v5;
  return (*(int (**)(void))(v6 + 36))();
}

