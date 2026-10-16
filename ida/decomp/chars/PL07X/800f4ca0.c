// sub_800F4CA0
int __fastcall sub_800F4CA0(_BYTE *a1)
{
  int v2; // $v0
  int v4; // $v1

  v2 = (unsigned __int8)a1[513];
  a1[8] = 0;
  if ( v2 != 0 )
  {
    a1[7] = 1;
    sub_80024104((int)a1, 306);
    return sub_800268BC((int)a1, off_800FB49C);
  }
  else
  {
    v4 = (unsigned __int8)a1[519];
    a1[7] = 0;
    ((void (__fastcall *)(_BYTE *))off_800FAC80[v4])(a1);
    return sub_800BB30C((int)a1);
  }
}

