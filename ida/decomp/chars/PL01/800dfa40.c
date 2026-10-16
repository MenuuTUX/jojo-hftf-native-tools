// sub_800DFA40
int __fastcall sub_800DFA40(_BYTE *a1)
{
  if ( a1[513] != 0 )
    return sub_800E0134();
  if ( a1[508] == 1 )
    return sub_800DFF74();
  return off_800E9BA8[(unsigned __int8)a1[519]]();
}

