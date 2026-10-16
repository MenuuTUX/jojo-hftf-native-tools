// sub_800F9E34
int __fastcall sub_800F9E34(int a1)
{
  char v1; // $v0

  v1 = *(_BYTE *)(*(_DWORD *)(a1 + 128) + 50);
  *(_DWORD *)(a1 + 116) = 0;
  *(_BYTE *)(a1 + 50) = v1 - 1;
  return sub_800268BC(a1, off_800FC7F4);
}

