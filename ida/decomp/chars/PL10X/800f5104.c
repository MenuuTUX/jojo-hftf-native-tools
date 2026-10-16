// sub_800F5104
int __fastcall sub_800F5104(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F5780();
  if ( a1[508] == 1 )
    return sub_800F5578();
  return off_800FCCF0[(unsigned __int8)a1[519]]();
}

