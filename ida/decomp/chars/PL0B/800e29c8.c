// sub_800E29C8
char *__fastcall sub_800E29C8(int a1)
{
  char *result; // $v0

  sub_800BB2A4(a1, *((_BYTE *)dword_800E85E0 + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  sub_800268BC(a1, (int)*(&off_800EE684 + *((char *)dword_800E85F0 + *(unsigned __int8 *)(a1 + 519))));
  result = (char *)*((unsigned __int16 *)dword_800E8600 + *(unsigned __int8 *)(a1 + 519));
  if ( *((_WORD *)dword_800E8600 + *(unsigned __int8 *)(a1 + 519)) != 0 )
    return sub_80024104(a1, (__int16)result);
  return result;
}

