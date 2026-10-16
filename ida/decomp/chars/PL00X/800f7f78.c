// sub_800F7F78
int __fastcall sub_800F7F78(int a1)
{
  int *v2; // $v0

  sub_800BB2A4(a1, *((_BYTE *)dword_800FD460 + *(unsigned __int8 *)(a1 + 519)) + 17);
  sub_800BB30C(a1);
  if ( *(_BYTE *)(a1 + 515) != 0 )
    v2 = dword_800FD488;
  else
    v2 = dword_800FD474;
  return sub_800268BC(a1, *((_DWORD *)&off_80101354 + *((char *)v2 + *(unsigned __int8 *)(a1 + 519))));
}

