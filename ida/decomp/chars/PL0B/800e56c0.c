// sub_800E56C0
char *__fastcall sub_800E56C0(int a1)
{
  char v2; // $v1
  int v3; // $v0
  char *result; // $v0

  v2 = *(_BYTE *)(a1 + 321);
  v3 = *(unsigned __int16 *)(a1 + 14) - 1;
  *(_WORD *)(a1 + 14) = v3;
  result = (char *)(v3 << 16);
  *(_BYTE *)(a1 + 322) = v2;
  if ( result == nullptr )
  {
    ++*(_BYTE *)(a1 + 8);
    sub_80026AFC(a1);
    sub_800C80F8(a1, 3, 50, 53, 24);
    sub_800AE1B8();
    *(_WORD *)(a1 + 12) = 8;
    return sub_80024104(a1, 10);
  }
  return result;
}

