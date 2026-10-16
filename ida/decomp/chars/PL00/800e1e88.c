// sub_800E1E88
int __fastcall sub_800E1E88(_BYTE *a1)
{
  char v3; // $v0

  if ( a1[8] != 0 )
  {
    if ( (char)a1[77] == -1 )
    {
      v3 = a1[6];
      a1[10] = 0;
      a1[9] = 0;
      a1[8] = 0;
      a1[7] = 0;
      a1[6] = v3 + 1;
    }
    return sub_80026A04((int)a1);
  }
  else
  {
    a1[8] = 1;
    sub_80024104((int)a1, 267);
    return sub_800268BC((int)a1, off_800E807C);
  }
}

