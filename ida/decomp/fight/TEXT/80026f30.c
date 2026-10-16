// sub_80026F30
char *__fastcall sub_80026F30(int a1)
{
  unsigned __int16 *v1; // $v0
  unsigned int v2; // $v1
  char *result; // $v0

  v1 = *(unsigned __int16 **)(a1 + 60);
  v2 = *v1;
  *(_BYTE *)(a1 + 42) = 0;
  result = (char *)v1 + (v2 >> 8);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}

