// sub_800F81C8
char *__fastcall sub_800F81C8(int a1)
{
  char *result; // $v0

  sub_800BB2A4(a1, *((_BYTE *)dword_800FDDE0 + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  sub_800268BC(a1, (int)*(&off_80103E84 + *((char *)dword_800FDDF0 + *(unsigned __int8 *)(a1 + 519))));
  result = (char *)*((unsigned __int16 *)dword_800FDE00 + *(unsigned __int8 *)(a1 + 519));
  if ( *((_WORD *)dword_800FDE00 + *(unsigned __int8 *)(a1 + 519)) != 0 )
    return sub_80024104(a1, (__int16)result);
  return result;
}

