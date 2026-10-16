// sub_800E2194
int __fastcall sub_800E2194(int a1)
{
  if ( *(_BYTE *)(a1 + 403) != 0 )
  {
    *(_BYTE *)(a1 + 403) = 0;
    sub_80024104(a1, 277);
  }
  sub_800BB2A4(a1, *((_BYTE *)dword_800EA8EC + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_800EE428 + *((char *)dword_800EA900 + *(unsigned __int8 *)(a1 + 519))));
}

