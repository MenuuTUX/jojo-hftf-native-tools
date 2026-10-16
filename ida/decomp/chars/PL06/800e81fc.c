// sub_800E81FC
int __fastcall sub_800E81FC(int a1)
{
  int v2; // $v1
  int v3; // $a2
  int v4; // $v1

  v2 = *(_DWORD *)(a1 + 128);
  v3 = *(_DWORD *)(v2 + 372);
  v4 = *(_DWORD *)(v2 + 376);
  ++*(_BYTE *)(a1 + 5);
  *(_BYTE *)(v3 + 409) = 0;
  *(_BYTE *)(v4 + 409) = 0;
  sub_80025A50(a1, 2u);
  return sub_80025A50(a1, 1u);
}

