// sub_800DF154
char *__fastcall sub_800DF154(int a1)
{
  char *result; // $v0

  off_800E8390[*(unsigned __int8 *)(a1 + 519)]();
  result = (char *)*(unsigned __int8 *)(a1 + 513);
  if ( *(_BYTE *)(a1 + 513) != 0 )
    return sub_80024104(a1, 305);
  return result;
}

