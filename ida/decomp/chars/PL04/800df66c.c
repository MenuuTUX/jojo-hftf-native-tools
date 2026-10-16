// sub_800DF66C
int __fastcall sub_800DF66C(int a1)
{
  if ( *(_BYTE *)(a1 + 513) != 0 )
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 11);
    sub_800268BC(a1, (int)*(&off_800EAC4C + *(unsigned __int8 *)(a1 + 519) + 18));
    if ( *(_BYTE *)(a1 + 519) == 0 )
      sub_80024104(a1, 313);
  }
  else
  {
    sub_800BB2A4(a1, *(_BYTE *)(a1 + 519) + 11);
    sub_800268BC(a1, (int)*(&off_800EAB9C + *((unsigned __int8 *)&dword_800E9904 + *(unsigned __int8 *)(a1 + 519))));
  }
  return sub_800BB30C(a1);
}

