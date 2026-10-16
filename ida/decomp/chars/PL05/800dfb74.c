// sub_800DFB74
int __fastcall sub_800DFB74(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800E01D0();
  if ( a1[508] == 1 )
    return sub_800DFFD4();
  return off_800E99FC[(unsigned __int8)a1[519]]();
}

