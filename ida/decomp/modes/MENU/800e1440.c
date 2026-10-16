// sub_800E1440
int __fastcall sub_800E1440(int a1)
{
  char v1; // $v0

  *(_BYTE *)(a1 + 50) = 5;
  *(_WORD *)(a1 + 106) = 290;
  v1 = *(_BYTE *)(a1 + 5);
  *(_BYTE *)(a1 + 1) = 1;
  *(_BYTE *)(a1 + 176) = 1;
  *(_BYTE *)(a1 + 184) = 0;
  *(_BYTE *)(a1 + 29) = 0;
  *(_WORD *)(a1 + 30) = 0;
  *(_BYTE *)(a1 + 177) = 0;
  *(_WORD *)(a1 + 110) = 182;
  *(_BYTE *)(a1 + 5) = v1 + 1;
  return -2146566144;
}

