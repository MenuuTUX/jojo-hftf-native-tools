// sub_800E6990
int __fastcall sub_800E6990(int a1)
{
  int v1; // $v0
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 128);
  *(_WORD *)(a1 + 30) = *(_WORD *)(v1 + 30);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) - 1;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, (int)off_800E8DCC);
}

