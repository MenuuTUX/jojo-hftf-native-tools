// sub_800DF6D8
int __fastcall sub_800DF6D8(_BYTE *a1)
{
  int v1; // $v1
  int (**v2)(); // $v0

  if ( a1[513] != 0 )
  {
    v1 = (unsigned __int8)a1[519];
    v2 = off_800E83C0;
  }
  else
  {
    if ( a1[508] == 1 )
      return sub_800DF944();
    v1 = (unsigned __int8)a1[519];
    v2 = off_800E83CC;
  }
  return v2[v1]();
}

