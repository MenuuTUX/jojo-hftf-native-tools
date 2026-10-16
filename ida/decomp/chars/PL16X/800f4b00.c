// sub_800F4B00
int __fastcall sub_800F4B00(_BYTE *a1)
{
  bool v2; // dc
  int *v3; // $a1

  if ( a1[508] != 0 )
  {
    v2 = (unsigned __int8)a1[399] < 2u;
    a1[398] = 0;
    if ( v2 )
    {
      sub_800BB2A4((int)a1, 4);
      v3 = (int *)off_800FC410;
    }
    else
    {
      a1[399] = 0;
      a1[519] = 2;
      sub_800BB2A4((int)a1, 11);
      v3 = (int *)off_800FC464;
    }
  }
  else
  {
    v2 = (unsigned __int8)a1[398] < 2u;
    a1[399] = 0;
    if ( v2 )
    {
      sub_800BB2A4((int)a1, 0);
      v3 = (int *)off_800FC3FC;
    }
    else
    {
      a1[398] = 0;
      a1[519] = 2;
      sub_800BB2A4((int)a1, 10);
      v3 = (int *)off_800FC460;
    }
  }
  return sub_800268BC((int)a1, (int)v3);
}

