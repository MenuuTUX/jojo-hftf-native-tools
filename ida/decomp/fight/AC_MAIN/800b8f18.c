// sub_800B8F18
_DWORD *__fastcall sub_800B8F18(int a1)
{
  int *v1; // $a1

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  *((_BYTE *)v1 + 80) = 3;
  *((_BYTE *)v1 + 132) = 0;
  *((_BYTE *)v1 + 81) = 1;
  *((_BYTE *)v1 + 83) = 0;
  *((_BYTE *)v1 + 82) = 0;
  *((_BYTE *)v1 + 120) = 0;
  *((_WORD *)v1 + 30) = 0;
  *((_BYTE *)v1 + 62) = 0;
  return sub_800B95D8(a1, (int)(v1 + 14));
}

