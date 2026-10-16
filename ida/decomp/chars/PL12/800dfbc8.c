// sub_800DFBC8
int __fastcall sub_800DFBC8(char *a1)
{
  if ( a1[399] != 0 )
  {
    if ( a1[77] == -1 )
    {
      a1[399] = 0;
      return sub_800AF7EC((int)a1);
    }
  }
  else if ( a1[517] == 0 )
  {
    return sub_800AF7EC((int)a1);
  }
  return sub_80026A04((int)a1);
}

