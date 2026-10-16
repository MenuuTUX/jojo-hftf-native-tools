// sub_800C692C
int __fastcall sub_800C692C(int a1)
{
  int v1; // $v0
  int result; // $v0

  *(_BYTE *)(a1 + 29) = 5;
  *(_BYTE *)(a1 + 7) = 77;
  *(_BYTE *)(a1 + 6) = -1;
  *(_BYTE *)(a1 + 5) = 11;
  v1 = *(unsigned __int8 *)(a1 + 8);
  *(_BYTE *)(a1 + 1) = 0;
  *(_WORD *)(a1 + 14) = 20;
  result = v1 + 1;
  *(_BYTE *)(a1 + 8) = result;
  return result;
}

