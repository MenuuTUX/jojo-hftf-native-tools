// sub_800F5068
int __fastcall sub_800F5068(_BYTE *a1)
{
  int v2; // $v0
  int v3; // $a1

  v2 = (unsigned __int8)a1[519];
  a1[396] = 0;
  a1[397] = 0;
  if ( v2 != 0 )
  {
    sub_80024104((int)a1, 314);
    sub_800BB2A4((int)a1, 7);
    v3 = off_80100488;
  }
  else
  {
    sub_80024104((int)a1, 313);
    sub_800BB2A4((int)a1, 6);
    v3 = off_80100484;
  }
  return sub_800268BC((int)a1, v3);
}

