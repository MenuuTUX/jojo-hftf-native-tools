// sub_8004F698
int __fastcall sub_8004F698(int a1, char a2)
{
  *(_BYTE *)(a1 + 55) = 76;
  *(_DWORD *)(a1 + 44) = a1 + 36;
  *(_BYTE *)(a1 + 36) = a2;
  *(_BYTE *)(a1 + 54) = 1;
  return 1;
}

