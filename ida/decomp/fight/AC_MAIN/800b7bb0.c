// sub_800B7BB0
_DWORD *__fastcall sub_800B7BB0(int a1)
{
  int *v1; // $a1

  v1 = &dword_800DAD10[40 * *(char *)(a1 + 310)];
  *((_BYTE *)v1 + 132) = 0;
  *((_BYTE *)v1 + 80) = 0;
  *((_BYTE *)v1 + 81) = 1;
  *((_BYTE *)v1 + 83) = 0;
  *((_BYTE *)v1 + 82) = 0;
  *((_BYTE *)v1 + 120) = 0;
  *((_WORD *)v1 + 18) = 0;
  *((_BYTE *)v1 + 38) = 0;
  return sub_800B9254(a1, (int)(v1 + 8));
}

