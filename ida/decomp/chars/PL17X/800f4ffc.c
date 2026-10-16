// sub_800F4FFC
int __fastcall sub_800F4FFC(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800AF7EC((int)a1);
  if ( a1[508] == 1 )
    return sub_800F53E8();
  return off_800FCA0C[(unsigned __int8)a1[519]]();
}

