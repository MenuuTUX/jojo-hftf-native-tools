// sub_800E6334
int __fastcall sub_800E6334(int a1)
{
  int v2; // $v1
  int v3; // $v1
  int v4; // $v0

  v2 = *(_DWORD *)(*(_DWORD *)(a1 + 128) + 368);
  *(_BYTE *)(a1 + 29) = -1;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 132);
  v3 = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  *(_BYTE *)(a1 + 224) = 16;
  *(_BYTE *)(a1 + 228) = 16;
  *(_BYTE *)(a1 + 232) = 16;
  v4 = *(unsigned __int8 *)(a1 + 4);
  *(_DWORD *)(a1 + 72) = v3;
  sub_800268BC(a1, (int)*(&off_800EB600 + v4 + 8));
  sub_800258F0(a1, 1u);
  return sub_800E63CC(a1);
}

