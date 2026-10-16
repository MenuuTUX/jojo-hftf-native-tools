// sub_800A9CDC
int __fastcall sub_800A9CDC(int a1, int a2)
{
  *(_WORD *)(a2 + 12) = 0;
  *(_WORD *)(a2 + 180) = 0;
  *(_BYTE *)(a2 + 6) = 4;
  *(_BYTE *)(a2 + 8) = 0;
  *(_BYTE *)(a2 + 7) = 0;
  return 4;
}

