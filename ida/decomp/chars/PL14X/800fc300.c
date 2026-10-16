// sub_800FC300
int __fastcall sub_800FC300(int a1)
{
  int v1; // $v1
  int v2; // $a1

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_DWORD *)(v1 + 128);
  *(_BYTE *)(a1 + 248) = *(_BYTE *)(v1 + 248);
  *(_WORD *)(a1 + 238) = *(_WORD *)(v1 + 238);
  *(_WORD *)(a1 + 240) = *(_WORD *)(v1 + 240);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(v1 + 50);
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v2 + 300) + 4);
  return sub_800268BC(a1, off_800FE5E4);
}

