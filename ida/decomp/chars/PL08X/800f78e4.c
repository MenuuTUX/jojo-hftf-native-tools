// sub_800F78E4
int __fastcall sub_800F78E4(int a1, char a2)
{
  *(_DWORD *)(a1 + 120) = -(*(int *)(a1 + 112) >> a2);
  return *(char *)(a1 + 610);
}

