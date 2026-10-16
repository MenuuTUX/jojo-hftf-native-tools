// sub_8004F434
int __fastcall sub_8004F434(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 32);
  *(_BYTE *)(a1 + 55) = 77;
  *(_BYTE *)(a1 + 54) = 6;
  *(_DWORD *)(a1 + 44) = v1;
  return 6;
}

