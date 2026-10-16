// sub_800C44E0
int __fastcall sub_800C44E0(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 300);
  *(_BYTE *)(a1 + 538) = 1;
  return (*(int (**)(void))(v1 + 84))();
}

