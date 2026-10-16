// sub_800DF904
int __fastcall sub_800DF904(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800DFF80();
  if ( a1[508] == 1 )
    return sub_800DFD78();
  return off_800E74F0[(unsigned __int8)a1[519]]();
}

