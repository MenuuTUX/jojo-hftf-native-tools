// sub_800E78AC
int __fastcall sub_800E78AC(int a1)
{
  int v2; // $v1

  *(_WORD *)(a1 + 12) = 16;
  *(_WORD *)(a1 + 14) = 16;
  v2 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 16) = 16390;
  *(_BYTE *)(a1 + 78) = *(_BYTE *)(v2 + 78);
  sub_800258F0(a1, 1u);
  return sub_800E78FC(a1);
}

