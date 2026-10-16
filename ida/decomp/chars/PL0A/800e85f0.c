// sub_800E85F0
int __fastcall sub_800E85F0(int a1)
{
  int v1; // $v1

  v1 = *(_DWORD *)(a1 + 128);
  *(_BYTE *)(a1 + 50) = *(_BYTE *)(*(_DWORD *)(v1 + 380) + 50) + 1;
  *(_WORD *)(a1 + 30) = 24 * *(char *)(v1 + 310) + 217;
  return sub_800268BC(a1, (int)*(&off_800ED0D8 + *(unsigned __int8 *)(a1 + 4) + 24));
}

