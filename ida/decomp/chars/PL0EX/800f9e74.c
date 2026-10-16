// sub_800F9E74
int __fastcall sub_800F9E74(int a1)
{
  char v1; // $v1

  v1 = *(_BYTE *)(*(_DWORD *)(a1 + 128) + 50);
  *(_WORD *)(a1 + 110) -= 48;
  *(_WORD *)(a1 + 118) = -48;
  *(_BYTE *)(a1 + 50) = v1 - 1;
  return sub_800268BC(a1, off_800FC7E8);
}

