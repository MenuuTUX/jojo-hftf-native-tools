// sub_800FCD54
int __fastcall sub_800FCD54(int a1)
{
  int v1; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 170;
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50) + 1;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FE610[0]);
}

