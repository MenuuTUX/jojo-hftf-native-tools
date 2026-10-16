// sub_800DF9EC
int __fastcall sub_800DF9EC(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800E00E0();
  if ( a1[508] == 1 )
    return sub_800DFF20();
  return off_800EA710[(unsigned __int8)a1[519]]();
}

