// sub_800C65F0
int __fastcall sub_800C65F0(int a1)
{
  int v1; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 29) = 5;
  *(_WORD *)(a1 + 18) = 192;
  *(_WORD *)(a1 + 22) = 216;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 40;
  *(_BYTE *)(a1 + 7) = 76;
  v1 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 14) = 18;
  result = v1 + 1;
  *(_BYTE *)(a1 + 8) = result;
  return result;
}

