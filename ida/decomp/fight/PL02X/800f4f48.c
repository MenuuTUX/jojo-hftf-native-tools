// sub_800F4F48
char *__fastcall sub_800F4F48(_BYTE *a1)
{
  int v2; // $v1
  int *v3; // $a1
  char v4; // $a1

  a1[598] = 18;
  sub_800BB600((int)a1, 0);
  v2 = (unsigned __int8)a1[519];
  a1[7] = 0;
  if ( v2 == 2 )
  {
    sub_800BB2A4((int)a1, 2);
    v3 = (int *)off_800FFE10;
  }
  else
  {
    v4 = 3;
    if ( v2 == 0 )
      v4 = 56;
    sub_800BB2A4((int)a1, v4);
    v3 = (int *)off_800FFE0C;
  }
  sub_800268BC((int)a1, (int)v3);
  return sub_800BB30C((int)a1);
}

