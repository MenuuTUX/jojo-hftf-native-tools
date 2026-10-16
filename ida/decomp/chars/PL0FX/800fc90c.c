// sub_800FC90C
char *__fastcall sub_800FC90C(int a1, int a2, unsigned __int8 a3)
{
  __int16 v5; // $v1
  int *v6; // $a0
  char *result; // $v0
  char v8; // $v0

  if ( *(_BYTE *)(a1 + 11) != 0 )
    v5 = *(_WORD *)(a1 + 106) - LOWORD(dword_800FD104[2 * a3]);
  else
    v5 = *(_WORD *)(a1 + 106) + LOWORD(dword_800FD104[2 * a3]);
  *(_WORD *)(a2 + 106) = v5;
  v6 = &dword_800FD104[2 * a3];
  *(_WORD *)(a2 + 110) = *(_WORD *)(a1 + 110) + *((_WORD *)v6 + 1);
  *(_BYTE *)(a2 + 50) = *(_BYTE *)(a1 + 50) - *((_BYTE *)v6 + 4);
  result = (char *)*(char *)(a2 + 137);
  if ( (char *)*((__int16 *)v6 + 3) != result )
  {
    v8 = *((_BYTE *)v6 + 6);
    *(_BYTE *)(a2 + 137) = v8;
    sub_800268BC(a2, (int)(&off_800FE52C)[v8]);
    result = (char *)((unsigned int)*(unsigned __int8 *)(a2 + 137) - 2 < 3);
    if ( (unsigned int)*(unsigned __int8 *)(a2 + 137) - 2 < 3 )
      return sub_80024104(a1, 292);
  }
  return result;
}

