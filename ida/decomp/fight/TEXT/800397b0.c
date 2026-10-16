// sub_800397B0
int __fastcall sub_800397B0(int a1, __int16 a2, __int16 a3, __int16 a4, __int16 a5)
{
  *(_WORD *)a1 = a2;
  *(_WORD *)(a1 + 2) = a3;
  *(_WORD *)(a1 + 4) = a4;
  *(_WORD *)(a1 + 8) = 0;
  *(_WORD *)(a1 + 10) = 0;
  *(_WORD *)(a1 + 12) = 0;
  *(_WORD *)(a1 + 14) = 0;
  *(_BYTE *)(a1 + 17) = 0;
  *(_BYTE *)(a1 + 16) = 0;
  *(_BYTE *)(a1 + 19) = 0;
  *(_BYTE *)(a1 + 18) = 0;
  *(_WORD *)(a1 + 6) = a5;
  return a1;
}

