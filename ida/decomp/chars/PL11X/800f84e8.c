// sub_800F84E8
int __fastcall sub_800F84E8(_BYTE *a1)
{
  int v1; // $v0
  int *v2; // $a1

  v1 = (unsigned __int8)a1[397];
  a1[8] = 0;
  a1[9] = 0;
  if ( v1 != 0 )
    v2 = dword_800FDB78;
  else
    v2 = dword_800FDB68;
  return sub_800FB810(a1, v2);
}

