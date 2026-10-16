// sub_800270B4
int __fastcall sub_800270B4(int a1)
{
  int result; // $v0

  result = *(_DWORD *)(a1 + 52);
  *(_WORD *)(a1 + 40) = 0;
  *(_BYTE *)(a1 + 79) = 0;
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

