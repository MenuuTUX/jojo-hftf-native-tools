// sub_800C4514
int __fastcall sub_800C4514(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 263) = 10;
  return (*(int (**)(void))(v1 + 56))();
}

