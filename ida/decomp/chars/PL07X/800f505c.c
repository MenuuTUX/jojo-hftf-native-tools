// sub_800F505C
int __fastcall sub_800F505C(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F5554();
  if ( a1[508] == 1 )
    return sub_800F525C();
  return off_800FACB0[(unsigned __int8)a1[519]]();
}

