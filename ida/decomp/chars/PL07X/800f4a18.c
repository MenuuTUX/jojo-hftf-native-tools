// sub_800F4A18
int __fastcall sub_800F4A18(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800F4FDC();
  if ( a1[508] == 1 )
    return sub_800F4B54();
  return off_800FAC68[(unsigned __int8)a1[519]]();
}

