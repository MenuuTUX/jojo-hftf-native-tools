// sub_800E1398
int __fastcall sub_800E1398(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 5;
  *(_BYTE *)(a1 + 176) = 3;
  *(_WORD *)(a1 + 106) = 200;
  *(_WORD *)(a1 + 110) = 218;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 177) = 0;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  *(_DWORD *)(a1 + 172) = &loc_800E232C;
  return sub_800258F0(a1, 1u);
}

