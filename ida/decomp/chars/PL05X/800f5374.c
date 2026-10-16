// sub_800F5374
int __fastcall sub_800F5374(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F59D0();
  if ( a1[508] == 1 )
    return sub_800F57D4();
  return off_800FF1FC[(unsigned __int8)a1[519]]();
}

