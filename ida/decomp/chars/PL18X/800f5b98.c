// sub_800F5B98
int __fastcall sub_800F5B98(_BYTE *a1)
{
  if ( a1[8] != 0 )
  {
    if ( a1[8] == 1 )
    {
      if ( a1[543] != 0 )
      {
        a1[8] = 2;
        sub_800268BC((int)a1, (int)off_800FA5CC);
      }
    }
    else if ( (char)a1[77] == -1 )
    {
      sub_800AF7EC((int)a1);
    }
    return sub_80026A04((int)a1);
  }
  else
  {
    a1[8] = 1;
    return sub_800268BC((int)a1, off_800FA5A4);
  }
}

