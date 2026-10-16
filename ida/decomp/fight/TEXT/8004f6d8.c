// sub_8004F6D8
int __fastcall sub_8004F6D8(int a1, char a2)
{
  *(_BYTE *)(a1 + 55) = 71;
  *(_DWORD *)(a1 + 44) = a1 + 36;
  *(_BYTE *)(a1 + 36) = a2;
  *(_BYTE *)(a1 + 54) = 1;
  return 1;
}

