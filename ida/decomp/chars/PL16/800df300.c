// sub_800DF300
int __fastcall sub_800DF300(_BYTE *a1)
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
      v3 = (int *)off_800E6C10;
    }
    else
    {
      a1[399] = 0;
      a1[519] = 2;
      sub_800BB2A4((int)a1, 11);
      v3 = (int *)off_800E6C64;
    }
  }
  else
  {
    v2 = (unsigned __int8)a1[398] < 2u;
    a1[399] = 0;
    if ( v2 )
    {
      sub_800BB2A4((int)a1, 0);
      v3 = (int *)off_800E6BFC;
    }
    else
    {
      a1[398] = 0;
      a1[519] = 2;
      sub_800BB2A4((int)a1, 10);
      v3 = (int *)off_800E6C60;
    }
  }
  return sub_800268BC((int)a1, (int)v3);
}

