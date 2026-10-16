// sub_800FCCFC
int __fastcall sub_800FCCFC(int a1)
{
  int v1; // $a1
  __int16 v2; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(_WORD *)(v1 + 110);
  *(_BYTE *)(a1 + 50) = 13;
  *(_WORD *)(a1 + 110) = v2 + 160;
  *(_DWORD *)(a1 + 72) = *(_DWORD *)(*(_DWORD *)(v1 + 300) + 4);
  return sub_800268BC(a1, (int)off_800FE5FC[0]);
}

