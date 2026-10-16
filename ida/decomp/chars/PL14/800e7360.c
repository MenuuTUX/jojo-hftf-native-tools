// sub_800E7360
int __fastcall sub_800E7360(int a1)
{
  int v1; // $v1
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 368);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) + 1;
  *(_WORD *)(a1 + 30) = *(_WORD *)(v2 + 30);
  *(_BYTE *)(a1 + 177) = *(_BYTE *)(v2 + 177);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800EAB78[0]);
}

