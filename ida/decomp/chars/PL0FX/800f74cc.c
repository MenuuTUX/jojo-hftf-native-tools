// sub_800F74CC
char *__fastcall sub_800F74CC(int a1)
{
  char *result; // $v0

  sub_80026A04(a1);
  if ( *(unsigned __int8 *)(a1 + 12) < 0x19u )
  {
    result = (char *)(*(unsigned __int16 *)(a1 + 12) + 1);
    *(_WORD *)(a1 + 12) = (_WORD)result;
  }
  else
  {
    ++*(_BYTE *)(a1 + 7);
    return sub_80024104(a1, 279);
  }
  return result;
}

