// sub_800B01D8
int __fastcall sub_800B01D8(int a1)
{
  char v1; // $v1

  v1 = *(_BYTE *)(a1 + 502);
  *(_WORD *)(a1 + 12) = 6;
  *(_BYTE *)(a1 + 6) = 0;
  *(_BYTE *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 7) = 0;
  *(_BYTE *)(a1 + 10) = 0;
  *(_BYTE *)(a1 + 9) = 0;
  *(_BYTE *)(a1 + 539) = 3;
  *(_BYTE *)(a1 + 11) = v1;
  return sub_800B0334(a1);
}

