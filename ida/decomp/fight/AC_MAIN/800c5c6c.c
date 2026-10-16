// sub_800C5C6C
int __fastcall sub_800C5C6C(int a1)
{
  char v1; // $v1
  __int16 v2; // $v1

  v1 = *(_BYTE *)(a1 + 8);
  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 1) = 1;
  *(_WORD *)(a1 + 18) = 192;
  *(_WORD *)(a1 + 22) = 288;
  *(_BYTE *)(a1 + 7) = 72;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 40;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  v2 = *(_WORD *)(a1 + 22);
  *(_WORD *)(a1 + 14) = 0;
  LOWORD(dword_80066CC8[1]) = v2;
  return -2147090432;
}

