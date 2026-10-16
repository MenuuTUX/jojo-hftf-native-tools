// sub_800E8D40
int __fastcall sub_800E8D40(int a1)
{
  int v2; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 29) = *(_BYTE *)(v2 + 29);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  sub_800268BC(a1, (int)off_800ED408[*(unsigned __int8 *)(a1 + 4)]);
  return sub_800258F0(a1, 1u);
}

