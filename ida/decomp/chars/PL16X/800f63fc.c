// sub_800F63FC
int __fastcall sub_800F63FC(_BYTE *a1)
{
  int v2; // $v0

  if ( a1[8] == 0 )
  {
    a1[8] = 1;
    sub_80024104((int)a1, 275);
    sub_800268BC((int)a1, off_800FC43C);
  }
  if ( (char)a1[77] == -1 )
  {
    sub_800AF7EC((int)a1);
  }
  else if ( a1[77] != 0 )
  {
    v2 = sub_80025548(a1[310] + 2, 0, 5);
    if ( v2 != 0 )
    {
      *(_DWORD *)(v2 + 128) = a1;
      *(_BYTE *)(v2 + 4) = a1[519];
    }
  }
  return sub_80026A04((int)a1);
}

