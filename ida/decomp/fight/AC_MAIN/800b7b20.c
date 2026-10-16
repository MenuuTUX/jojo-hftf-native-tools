// sub_800B7B20
int __fastcall sub_800B7B20(int a1, int a2)
{
  int v2; // $v0
  int *v3; // $v1

  v2 = *(char *)(a1 + 310);
  *(_BYTE *)(a2 + 6) = 0;
  *(_WORD *)(a2 + 4) = 0;
  v3 = &dword_800DAD10[40 * v2];
  *((_BYTE *)v3 + 81) = 1;
  *((_BYTE *)v3 + 83) = 0;
  *((_BYTE *)v3 + 82) = 0;
  return 1;
}

