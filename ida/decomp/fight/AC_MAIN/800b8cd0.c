// sub_800B8CD0
_DWORD *__fastcall sub_800B8CD0(int a1)
{
  int *v1; // $a1

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  *((_BYTE *)v1 + 80) = 2;
  *((_BYTE *)v1 + 132) = 0;
  *((_BYTE *)v1 + 81) = 1;
  *((_BYTE *)v1 + 83) = 0;
  *((_BYTE *)v1 + 82) = 0;
  *((_BYTE *)v1 + 120) = 0;
  *((_WORD *)v1 + 26) = 0;
  *((_BYTE *)v1 + 54) = 0;
  return sub_800B9444(a1, (int)(v1 + 12));
}

