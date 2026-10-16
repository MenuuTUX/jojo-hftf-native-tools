// sub_800F4ED8
int __fastcall sub_800F4ED8(_BYTE *a1)
{
  int v1; // $v1
  int (**v2)(); // $v0

  if ( a1[513] != 0 )
  {
    v1 = (unsigned __int8)a1[519];
    v2 = off_800FDBC0;
  }
  else
  {
    if ( a1[508] == 1 )
      return sub_800F5144();
    v1 = (unsigned __int8)a1[519];
    v2 = off_800FDBCC;
  }
  return v2[v1]();
}

