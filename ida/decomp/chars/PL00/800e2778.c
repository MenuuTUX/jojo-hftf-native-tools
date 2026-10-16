// sub_800E2778
int __fastcall sub_800E2778(int a1)
{
  int *v2; // $v0

  sub_800BB2A4(a1, *((_BYTE *)dword_800E7C60 + *(unsigned __int8 *)(a1 + 519)) + 17);
  sub_800BB30C(a1);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    v2 = dword_800E7C88;
  else
    v2 = dword_800E7C74;
  return sub_800268BC(a1, *((_DWORD *)&off_800EBB54 + *((char *)v2 + *(unsigned __int8 *)(a1 + 519))));
}

