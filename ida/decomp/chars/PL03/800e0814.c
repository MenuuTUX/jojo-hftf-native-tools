// sub_800E0814
int __fastcall sub_800E0814(int a1)
{
  int v1; // $a1
  int result; // $v0

  v1 = *(_DWORD *)(a1 + 368);
  *(_BYTE *)(a1 + 518) = 16;
  *(_BYTE *)(v1 + 518) = 16;
  *(_BYTE *)(v1 + 9) = 1;
  result = *(_DWORD *)(a1 + 304);
  *(_BYTE *)(result + 32) = 1;
  return result;
}

