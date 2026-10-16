// sub_800B96C4
int *__fastcall sub_800B96C4(int a1, _DWORD *a2)
{
  int v2; // $v1
  int *result; // $v0

  v2 = *(char *)(a1 + 310);
  *a2 = dword_800DE020;
  result = &dword_800DAD10[40 * v2];
  *((_BYTE *)result + 134) = 0;
  return result;
}

