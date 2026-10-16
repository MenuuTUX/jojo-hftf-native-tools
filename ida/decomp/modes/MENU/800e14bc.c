// sub_800E14BC
int __fastcall sub_800E14BC(int a1)
{
  char v2; // $v0

  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 50) = 3;
  *(_BYTE *)(a1 + 176) = 3;
  *(_WORD *)(a1 + 106) = 168;
  v2 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 177) = 0;
  *(_WORD *)(a1 + 110) = 94;
  *(_BYTE *)(a1 + 5) = v2 + 1;
  sub_800268BC(a1, loc_800E2320);
  *(_DWORD *)(a1 + 172) = &loc_800E232C;
  return sub_800258F0(a1, 1u);
}

