// sub_800E2210
int __fastcall sub_800E2210(int a1)
{
  int v2; // $a0
  int v3; // $a2
  int v4; // $v1
  int *v5; // $a1
  int v6; // $v1
  int *v7; // $a1

  v2 = *(unsigned __int8 *)(a1 + 519);
  v3 = *(_DWORD *)(a1 + 368);
  v4 = 0;
  if ( v2 != 2 )
  {
    v4 = 1;
    if ( v2 == 8 )
      v4 = 2;
  }
  *(_WORD *)(a1 + 182) = 70;
  v5 = &dword_800E9E3C[4 * v4];
  v6 = *(unsigned __int8 *)(a1 + 11);
  *(_DWORD *)(a1 + 112) = *v5;
  *(_DWORD *)(a1 + 120) = v5[1];
  if ( v6 == 0 )
  {
    *(_DWORD *)(a1 + 112) = -*v5;
    *(_DWORD *)(a1 + 120) = -v5[1];
  }
  *(_DWORD *)(a1 + 116) = v5[2];
  *(_DWORD *)(a1 + 124) = v5[3];
  *(_BYTE *)(v3 + 543) = 19;
  *(_WORD *)(a1 + 14) = 3;
  sub_800BB2A4(a1, 3);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    v7 = (int *)off_800ECFDC;
  else
    v7 = (int *)off_800ECF7C;
  return sub_800268BC(a1, (int)v7);
}

