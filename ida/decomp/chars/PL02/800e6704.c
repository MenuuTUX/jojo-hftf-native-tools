// sub_800E6704
int __fastcall sub_800E6704(int a1)
{
  char v1; // $v0

  *(_DWORD *)(a1 + 116) = -131072;
  v1 = *(_BYTE *)(a1 + 8);
  *(_DWORD *)(a1 + 124) = -32768;
  *(_BYTE *)(a1 + 8) = v1 + 1;
  return sub_800268BC(a1, (int)off_800ECCB8[0]);
}

