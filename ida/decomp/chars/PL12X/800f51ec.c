// sub_800F51EC
int __fastcall sub_800F51EC(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F58E0();
  if ( a1[508] == 1 )
    return sub_800F5720();
  return off_800FFF10[(unsigned __int8)a1[519]]();
}

