// sub_800F98C4
int __fastcall sub_800F98C4(int a1)
{
  int v2; // $a0
  char v3; // $v0
  int v4; // $a1
  int v5; // $v0

  v2 = *(_DWORD *)(a1 + 368);
  v3 = *(_BYTE *)(a1 + 8);
  v4 = *(_DWORD *)(a1 + 348);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 8) = v3 + 1;
  *(_BYTE *)(v2 + 1) = 0;
  *(_BYTE *)(v2 + 78) = 1;
  *(_BYTE *)(v2 + 11) = *(_BYTE *)(a1 + 11);
  *(_WORD *)(v2 + 106) = *(_WORD *)(a1 + 106);
  v5 = 393216;
  if ( *(_BYTE *)(a1 + 11) == 0 )
    v5 = -458752;
  *(_DWORD *)(a1 + 112) = v5 | 0x8000;
  *(_WORD *)(v4 + 110) = 35;
  *(_BYTE *)(v2 + 411) = 88;
  *(_BYTE *)(a1 + 411) = 88;
  sub_800268BC(a1, (int)off_800FF788);
  return sub_800FE68C(a1);
}

