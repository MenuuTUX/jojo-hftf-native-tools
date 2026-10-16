// sub_800E6B80
int __fastcall sub_800E6B80(int a1)
{
  char v1; // $v0
  int result; // $v0

  v1 = *(_BYTE *)(a1 + 136);
  *(_BYTE *)(a1 + 50) = 24;
  *(_BYTE *)(a1 + 176) = 0;
  result = v1 + 431;
  *(_WORD *)(a1 + 16) = result;
  return result;
}

