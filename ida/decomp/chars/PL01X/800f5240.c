// sub_800F5240
int __fastcall sub_800F5240(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F5934();
  if ( a1[508] == 1 )
    return sub_800F5774();
  return off_800FF3A8[(unsigned __int8)a1[519]]();
}

