// sub_800B0CCC
int __fastcall sub_800B0CCC(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 508) = 0;
  *(_BYTE *)(a1 + 511) = 1;
  return (*(int (**)(void))(v1 + 32))();
}

