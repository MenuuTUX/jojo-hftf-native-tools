// sub_800E354C
int __fastcall sub_800E354C(int a1)
{
  int v2; // $s1
  char v3; // $v0
  __int16 v4; // $v0
  char v5; // $v1
  __int16 v6; // $v0
  int v7; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 5) = 1;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 354) = 0;
  *(_BYTE *)(a1 + 176) = 0;
  v3 = *(_BYTE *)(v2 + 177);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 177) = v3;
  *(_BYTE *)(a1 + 11) = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v2 + 50);
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  v4 = *(_WORD *)(v2 + 30);
  *(_BYTE *)(a1 + 313) = 0;
  *(_BYTE *)(a1 + 19) = 1;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 30) = v4;
  sub_800BC2FC(a1);
  *(_DWORD *)(a1 + 116) = 0;
  *(_DWORD *)(a1 + 112) = 0;
  v5 = *(_BYTE *)(v2 + 11);
  *(_BYTE *)(a1 + 139) = 16;
  *(_BYTE *)(a1 + 140) = v5;
  *(_WORD *)(a1 + 106) = *(_WORD *)(v2 + 106);
  v6 = *(_WORD *)(v2 + 110);
  *(_DWORD *)(a1 + 296) = 0;
  *(_WORD *)(a1 + 110) = v6;
  v7 = sub_80025548(*(_BYTE *)(v2 + 310) + 2, 0, 5);
  if ( v7 != 0 )
  {
    *(_DWORD *)(v7 + 128) = a1;
    *(_DWORD *)(a1 + 292) = v7;
    *(_DWORD *)(v2 + 128) = v7;
    *(_DWORD *)(v7 + 296) = a1;
    *(_DWORD *)(v7 + 292) = 0;
    *(_WORD *)(v7 + 114) = 58;
    *(_WORD *)(v7 + 118) = 0;
  }
  sub_800BB2A4(a1, 18);
  sub_800268BC(a1, (int)off_800E70E0);
  sub_800258F0(a1, 1u);
  return sub_800258F0(a1, 2u);
}

