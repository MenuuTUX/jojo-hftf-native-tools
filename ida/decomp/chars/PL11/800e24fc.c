// sub_800E24FC
int __fastcall sub_800E24FC(int a1, char a2)
{
  *(_DWORD *)(a1 + 120) = -(*(int *)(a1 + 112) >> a2);
  return *(char *)(a1 + 610);
}

