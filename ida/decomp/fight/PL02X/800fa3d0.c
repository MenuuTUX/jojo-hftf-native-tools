// sub_800FA3D0
int __fastcall sub_800FA3D0(_BYTE *a1)
{
  char v2; // $v0

  if ( a1[7] == 0 )
  {
    sub_800BB2A4((int)a1, 43);
    ++a1[7];
    sub_800268BC((int)a1, (int)off_801022AC);
  }
  if ( a1[7] != 1 )
    return sub_800FB6EC((int)a1);
  if ( a1[77] == 1 )
  {
    a1[77] = 0;
    sub_800FB7E8((int)a1, 2, 0);
  }
  if ( (char)a1[77] == -1 )
  {
    v2 = a1[7];
    a1[263] = 120;
    a1[7] = v2 + 1;
    sub_80024104((int)a1, 109);
  }
  return sub_80026A04((int)a1);
}

