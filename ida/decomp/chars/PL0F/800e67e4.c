// sub_800E67E4
char *__fastcall sub_800E67E4(int a1)
{
  int v1; // $v1
  int v2; // $v0
  char *result; // $v0

  v1 = *(_DWORD *)(a1 + 128);
  v2 = *(unsigned __int16 *)(a1 + 12) - 1;
  *(_WORD *)(a1 + 12) = v2;
  result = (char *)(v2 << 16);
  if ( result == nullptr )
  {
    ++*(_BYTE *)(a1 + 6);
    return sub_80024104(v1, 281);
  }
  return result;
}

