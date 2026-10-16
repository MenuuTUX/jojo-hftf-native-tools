// sub_800FB17C
char *__fastcall sub_800FB17C(int a1, int a2, int a3)
{
  char *result; // $v0
  int v4; // $v0
  int v5; // $a1

  result = (char *)*(unsigned __int8 *)(a1 + 408);
  if ( *(_BYTE *)(a1 + 408) != 0 )
  {
    LOBYTE(result) = *(_BYTE *)(a1 + 410) - 1;
    *(_BYTE *)(a1 + 410) = (_BYTE)result;
    result = (char *)(unsigned __int8)result;
    if ( (_BYTE)result == 0 )
    {
      v4 = *(unsigned __int8 *)(a1 + 408);
      *(_BYTE *)(a1 + 410) = 54;
      LOBYTE(v4) = v4 - 1;
      *(_BYTE *)(a1 + 408) = v4;
      if ( (_BYTE)v4 != 0 )
        v5 = a2 << 16;
      else
        v5 = a3 << 16;
      return sub_80024104(a1, SHIWORD(v5));
    }
  }
  return result;
}

