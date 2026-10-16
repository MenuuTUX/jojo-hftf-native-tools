// sub_80019B4C
char *__fastcall sub_80019B4C(int a1, int a2)
{
  char *result; // $v0

  sub_8001ED60(*((_WORD *)dword_80059E8C + *(char *)(a2 + 311)), 0, 0, 2 * *(_BYTE *)(a1 + 310));
  dword_80089F70[*(char *)(a1 + 310) + 7] = dword_80079618[2 * *(char *)(a1 + 310) + 16];
  dword_80089FB0[*(char *)(a1 + 310) + 7] = dword_80079618[2 * *(char *)(a1 + 310) + 17];
  byte_80089F50[2 * *(char *)(a1 + 310) + 14] = 0;
  result = &byte_80089F50[2 * *(char *)(a1 + 310) + 14];
  result[1] = 0;
  return result;
}

