// sub_800F7C90
int __fastcall sub_800F7C90(_BYTE *a1)
{
  int v2; // $v1
  int v3; // $a0
  char v4; // $a1

  a1[598] = 10;
  sub_800BB600((int)a1, 0);
  v2 = (unsigned __int8)a1[519];
  a1[8] = a1[519];
  if ( v2 != 0 )
  {
    if ( v2 == 1 )
    {
      v3 = (int)a1;
      v4 = 5;
    }
    else
    {
      a1[598] = 20;
      v3 = (int)a1;
      v4 = 6;
    }
  }
  else
  {
    v3 = (int)a1;
    v4 = 55;
  }
  sub_800BB2A4(v3, v4);
  sub_800268BC((int)a1, (int)*(&off_801022B0 + (unsigned __int8)a1[519]));
  return sub_800BB30C((int)a1);
}

