// sub_800FA640
int __fastcall sub_800FA640(_BYTE *a1)
{
  int v1; // $v1
  int (**v2)(); // $v0

  if ( a1[7] != 0 )
  {
    v1 = (unsigned __int8)a1[356];
    v2 = off_800FF66C;
  }
  else
  {
    v1 = (unsigned __int8)a1[8];
    v2 = off_800FF694;
  }
  return v2[v1]();
}

