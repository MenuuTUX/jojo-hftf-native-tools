// sub_800E2CE8
int __fastcall sub_800E2CE8(_BYTE *a1)
{
  int v1; // $v0
  int *v2; // $a1

  v1 = (unsigned __int8)a1[397];
  a1[8] = 0;
  a1[9] = 0;
  if ( v1 != 0 )
    v2 = dword_800E8378;
  else
    v2 = dword_800E8368;
  return sub_800E6010(a1, v2);
}

