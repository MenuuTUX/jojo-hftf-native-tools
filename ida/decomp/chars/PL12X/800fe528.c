// sub_800FE528
int __fastcall sub_800FE528(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  ++*(_BYTE *)(a1 + 5);
  *(_BYTE *)(v1 + 402) = 1;
  *(_BYTE *)(a1 + 354) = 0;
  return 1;
}

