// sub_800F7950
int __fastcall sub_800F7950(int a1)
{
  if ( *(_BYTE *)(a1 + 403) != 0 )
  {
    *(_BYTE *)(a1 + 403) = 0;
    sub_80024104(a1, 277);
  }
  sub_800BB2A4(a1, *((_BYTE *)dword_800FF5A8 + *(unsigned __int8 *)(a1 + 519)));
  sub_800BB30C(a1);
  return sub_800268BC(a1, (int)*(&off_801033B8 + *((char *)dword_800FF5BC + *(unsigned __int8 *)(a1 + 519))));
}

