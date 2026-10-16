// sub_800F986C
int __fastcall sub_800F986C(_BYTE *a1)
{
  int v1; // $v1
  int (**v2)(); // $v0

  if ( a1[7] != 0 )
  {
    v1 = (unsigned __int8)a1[356];
    v2 = off_800FF248;
  }
  else
  {
    v1 = (unsigned __int8)a1[8];
    v2 = off_800FF254;
  }
  return v2[v1]();
}

