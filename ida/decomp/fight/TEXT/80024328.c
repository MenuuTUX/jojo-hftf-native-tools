// sub_80024328
char *__fastcall sub_80024328(int a1, unsigned __int8 a2)
{
  __int16 v2; // $a1

  if ( (a2 & 0x80) != 0 )
    v2 = *(_WORD *)(2 * (a2 & 0x7F) + *(_DWORD *)(*(_DWORD *)(a1 + 304) + 12));
  else
    v2 = *((_WORD *)dword_8005A830 + a2);
  return sub_80024104(a1, v2);
}

